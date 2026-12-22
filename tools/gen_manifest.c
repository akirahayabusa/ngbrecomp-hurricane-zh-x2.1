/* src/game_manifest.h from an Xbox disc image (XDVDFS): every file but the *.xbe, sorted as install.c's
 * manifest_find looks them up (ASCII, case ignored), with its size, XXH64 and the XXH64 of its first and last
 * 4096 bytes (the whole file when it is 8192 bytes or less) -- what ngb_check_files and copy_out compare.
 *   gen_manifest <disc.iso> "<what it was made from>" > src/game_manifest.h
 * Hurricane: made from the vb-zh-x2.1 disc, whose data is x2.1's, not retail's. */
#define _FILE_OFFSET_BITS 64
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define XXH_INLINE_ALL
#include "xxhash.h"

#if defined(_WIN32)
#define fseeko _fseeki64
#define ftello _ftelli64
#endif

typedef struct { char path[512]; uint32_t sector, size; } Ent;
static Ent *s_e; static int s_n, s_cap;
static FILE *s_f; static uint64_t s_base;

static int rd(uint64_t off, void *buf, size_t n)
{
    return fseeko(s_f, (long long)(s_base + off), SEEK_SET) == 0 && fread(buf, 1, n, s_f) == n ? 0 : -1;
}

static int icmp(const char *a, const char *b)
{
    for (; *a && *b; a++, b++) {
        unsigned ca = (unsigned char)*a, cb = (unsigned char)*b;
        if (ca >= 'A' && ca <= 'Z') ca += 32;
        if (cb >= 'A' && cb <= 'Z') cb += 32;
        if (ca != cb) return (int)ca - (int)cb;
    }
    return (int)(unsigned char)*a - (int)(unsigned char)*b;
}
static int by_path(const void *a, const void *b) { return icmp(((const Ent *)a)->path, ((const Ent *)b)->path); }

static void walk(uint32_t sector, uint32_t size, const char *rel)   /* as install.c's extract_dir */
{
    uint8_t *d = malloc(size);
    if (!d || rd((uint64_t)sector * 2048, d, size)) { fprintf(stderr, "cannot read folder %s\n", rel); exit(1); }
    for (uint32_t base = 0; base < size; base += 2048) {
        uint32_t off = 0, end = size - base < 2048 ? size - base : 2048;
        while (off + 0x0E <= end) {
            const uint8_t *e = d + base + off;
            uint16_t l = e[0] | e[1] << 8, r = e[2] | e[3] << 8;
            uint32_t sec = e[4] | e[5] << 8 | e[6] << 16 | (uint32_t)e[7] << 24;
            uint32_t sz = e[8] | e[9] << 8 | e[10] << 16 | (uint32_t)e[11] << 24;
            unsigned attr = e[12], nl = e[13];
            if ((l == 0xFFFF && r == 0xFFFF) || nl == 0 || off + 0x0E + nl > end) break;
            char name[256], sub[512];
            memcpy(name, e + 0x0E, nl); name[nl] = 0;
            snprintf(sub, sizeof sub, rel[0] ? "%s/%s" : "%s%s", rel, name);
            if (attr & 0x10)
                walk(sec, sz, sub);
            else if (!(nl > 4 && !icmp(name + nl - 4, ".xbe"))) {
                if (s_n == s_cap) s_e = realloc(s_e, (s_cap = s_cap ? s_cap * 2 : 256) * sizeof *s_e);
                snprintf(s_e[s_n].path, sizeof s_e[s_n].path, "%s", sub);
                s_e[s_n].sector = sec; s_e[s_n].size = sz; s_n++;
            }
            off += (0x0E + nl + 3) & ~3u;
        }
    }
    free(d);
}

int main(int argc, char **argv)
{
    static const uint64_t bases[] = { 0, 0xFD90, 0x30600, 0xFD90000, 0x18300000 };   /* install.c's BASES */
    static uint8_t buf[1 << 20], edge[8192];
    uint8_t desc[2048];
    if (argc != 3) { fprintf(stderr, "gen_manifest <disc.iso> <made from>\n"); return 2; }
    if (!(s_f = fopen(argv[1], "rb"))) { perror(argv[1]); return 1; }
    int found = 0;
    for (size_t i = 0; i < sizeof bases / sizeof bases[0] && !found; i++) {
        s_base = bases[i];
        if (!rd(32 * 2048, desc, sizeof desc) && !memcmp(desc, "MICROSOFT*XBOX*MEDIA", 20)) {
            found = 1;
            walk(desc[20] | desc[21] << 8 | desc[22] << 16 | (uint32_t)desc[23] << 24,
                 desc[24] | desc[25] << 8 | desc[26] << 16 | (uint32_t)desc[27] << 24, "");
        }
    }
    if (!found) { fprintf(stderr, "not an Xbox disc image\n"); return 1; }
    qsort(s_e, s_n, sizeof *s_e, by_path);
    printf("/* Generated from %s game files (non-XBE data). */\n"
           "#ifndef NGB_GAME_MANIFEST_H\n#define NGB_GAME_MANIFEST_H\n\n#include <stdint.h>\n\n"
           "typedef struct {\n    const char *path;\n    uint32_t size;\n    uint64_t xxh64;\n"
           "    uint64_t edge_xxh64;\n} NgbManifestFile;\n\nstatic const NgbManifestFile s_game_manifest[] = {\n",
           argv[2]);
    for (int i = 0; i < s_n; i++) {
        Ent *e = &s_e[i];
        XXH64_state_t st; XXH64_reset(&st, 0);
        uint64_t at = (uint64_t)e->sector * 2048;
        for (uint32_t left = e->size; left;) {
            uint32_t c = left < sizeof buf ? left : sizeof buf;
            if (rd(at + (e->size - left), buf, c)) { fprintf(stderr, "cannot read %s\n", e->path); return 1; }
            XXH64_update(&st, buf, c); left -= c;
        }
        uint64_t edge_h;
        if (e->size <= 8192) {
            if (rd(at, edge, e->size)) return 1;
            edge_h = XXH64(edge, e->size, 0);
        } else {
            if (rd(at, edge, 4096) || rd(at + e->size - 4096, edge + 4096, 4096)) return 1;
            edge_h = XXH64(edge, 8192, 0);
        }
        printf("    { \"%s\", %uu, 0x%016llxull, 0x%016llxull },\n", e->path, e->size,
               (unsigned long long)XXH64_digest(&st), (unsigned long long)edge_h);
        fprintf(stderr, "\r%d / %d", i + 1, s_n);
    }
    printf("};\n\n#define NGB_MANIFEST_COUNT ((int)(sizeof s_game_manifest / sizeof s_game_manifest[0]))\n\n"
           "#endif\n");
    fprintf(stderr, "\n");
    return 0;
}
