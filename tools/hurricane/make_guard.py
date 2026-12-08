# src/hurricane_guard.c: x2.1's sub_0001ACD0 as lifted (its Intercept instruction at 0x1AEA5 in it), with upstream's
# two Auto Guard hooks (src/intercept.c in upstream, which is the retail function and is left out here: user 2026-12-08).
# Run after a relift without 0x1ACD0 in src/manual_functions.json; then add it there and relift again.
import re
W = r'E:\games\emu\ninja gaiden black hurricane recomp\wt_merge0944'
gen = open(W + r'\src\recomp\gen\recomp_0000.c', encoding='utf-8').read().replace('\r\n', '\n')
m = re.search(r'/\*\*\n \* sub_0001ACD0\n.*?\nvoid sub_0001ACD0\(void\)\n\{.*?\n\}\n', gen, re.S)
f = m.group(0)
assert 'loc_0001AEA5' in f or '0xD' in f


def hook(f, label, after, code):
    i = f.index(label)
    j = f.index(after, i) + len(after)
    return f[:j] + code + f[j:]


f = hook(f, 'loc_0001AF2D: ;\n', '    eax = MEM32(0x47A568);\n',
         '    if (!eax && ngb_auto_guard(esi, 0))   /* Auto Guard (src/auto_guard.c): as if Block were pressed this tick */\n'
         '        eax = 1;\n')
k = f.index('loc_0001AF7F: ;\n')
e = f.index('    goto loc_0001AE43;\n', k)
assert e - k < 600, 'the second hook site moved'
f = f[:e] + ('    if (!eax && ngb_auto_guard(esi, 1))   /* Auto Guard: in his guard, as if Block were held */\n'
             '        eax = 1;\n') + f[e:]
head = '''/*
 * hurricane_guard.c -- the Hurricane x2.1 build's sub_0001ACD0 (Ryu's reaction to a hit): x2.1's own, lifted from its
 * default.xbe (its Intercept instruction put back at 0x1AEA5, localization docs/21), with upstream's two Auto Guard
 * hooks (upstream has them in src/intercept.c, the retail function with its own Intercept option, left out here).
 * Made by tools/make_guard114.py of the fork's working folder from the generated code; the hooks are its only change.
 */
#define RECOMP_GENERATED_CODE
#include "recomp_funcs.h"

int ngb_auto_guard(uint32_t block, int guarding);   /* src/auto_guard.c */

'''
open(W + r'\src\hurricane_guard.c', 'w', encoding='utf-8', newline='\n').write(head + f)
print('ok', len(f), 'bytes;', f.count('ngb_auto_guard'), 'hooks')
