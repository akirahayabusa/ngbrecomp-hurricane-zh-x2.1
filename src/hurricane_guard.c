/*
 * hurricane_guard.c -- the Hurricane x2.1 build's sub_0001ACD0 (Ryu's reaction to a hit): x2.1's own, lifted from its
 * default.xbe (its Intercept instruction put back at 0x1AEA5, localization docs/21), with upstream's two Auto Guard
 * hooks (upstream has them in src/intercept.c, the retail function with its own Intercept option, left out here).
 * Made by tools/make_guard114.py of the fork's working folder from the generated code; the hooks are its only change.
 */
#define RECOMP_GENERATED_CODE
#include "recomp_funcs.h"

int ngb_auto_guard(uint32_t block, int guarding);   /* src/auto_guard.c */

/**
 * sub_0001ACD0
 * Original: 0x0001ACD0 - 0x0001AFD0 (768 bytes, 233 insns)
 * Category: game_vtable
 * CC: cdecl, 0 params, returns int_or_void
 * Frame: fpo_leaf
 */
void sub_0001ACD0(void)
{
    RECOMP_ENTRY(0x0001ACD0u);
    uint32_t ebp = 0;
    ebp = g_ebp;  /* frameless: caller's frame */
    int _flags = 0; /* fallback flag var */
    uint32_t _fa = 0, _fb = 0;
    int32_t _fas = 0, _fbs = 0;
    (void)_fa; (void)_fb; (void)_fas; (void)_fbs;
    int _cf = 0; /* carry flag */
    ebp = g_seh_ebp; /* fpo_leaf: inherit caller's frame */

loc_0001ACD0: ;
    PUSH32(esp, ebx);
    PUSH32(esp, ebp);
    ebp = MEM32(esp + 0xC);
    PUSH32(esp, esi);
    esi = MEM32(0xDB9E9C);
    SET_LO8(eax, MEM8(esi + 0x6B0));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    PUSH32(esp, edi);
    SET_LO8(ebx, 1);
    if (CMP_EQ(_fa, _fb)) goto loc_0001ACF1; /* je: equal / zero */

loc_0001ACEA: ;
    SET_LO8(ebx, 0xC);
    goto loc_0001AE58;

loc_0001ACF1: ;
    edi = MEM32(0xDBA5C0);
    _fa = (uint32_t)(MEM16(edi + 0x1C6)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi + 0x1C6), 0 (16-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_0001AD08; /* jne: not equal / not zero */

loc_0001AD01: ;
    SET_LO8(ebx, 2);
    goto loc_0001AE58;

loc_0001AD08: ;
    eax = ZX8(MEM8(esi + 6));
    eax--;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x7FFFFFFFu); /* dec result/SF/OF; CF unchanged */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xE) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xE (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_A(_fa, _fb)) goto loc_0001AF19; /* ja: above (unsigned >) */

loc_0001AD16: ;
    { uint32_t _jt = MEM32(eax * 4 + 0x1AF90); /* switch: 15 entries, 13 targets */
    if (_jt == 0x0001AD1Du) goto loc_0001AD1D;
    if (_jt == 0x0001AD24u) goto loc_0001AD24;
    if (_jt == 0x0001AD39u) goto loc_0001AD39;
    if (_jt == 0x0001AD40u) goto loc_0001AD40;
    if (_jt == 0x0001AD73u) goto loc_0001AD73;
    if (_jt == 0x0001AD7Au) goto loc_0001AD7A;
    if (_jt == 0x0001ADB5u) goto loc_0001ADB5;
    if (_jt == 0x0001ADCBu) goto loc_0001ADCB;
    if (_jt == 0x0001ADF7u) goto loc_0001ADF7;
    if (_jt == 0x0001AE47u) goto loc_0001AE47;
    if (_jt == 0x0001AEF8u) goto loc_0001AEF8;
    if (_jt == 0x0001AF65u) goto loc_0001AF65;
    if (_jt == 0x0001AF87u) goto loc_0001AF87;
    g_seh_ebp = ebp; RECOMP_ITAIL(_jt); return; }

loc_0001AD1D: ;
    SET_LO8(ebx, 3);
    goto loc_0001AE58;

loc_0001AD24: ;
    SET_LO8(eax, MEM8(esi + 0x201));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_0001AF19; /* jne: not equal / not zero */

loc_0001AD32: ;
    SET_LO8(ebx, 6);
    goto loc_0001AE49;

loc_0001AD39: ;
    SET_LO8(ebx, 0xB);
    goto loc_0001AE58;

loc_0001AD40: ;
    SET_LO8(eax, MEM8(esi + 0x201));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_0001AD73; /* je: equal / zero */

loc_0001AD4A: ;
    SET_LO8(ecx, MEM8(esi + 0x202));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_A(_fa, _fb)) goto loc_0001AD73; /* ja: above (unsigned >) */

loc_0001AD54: ;
    if (CMP_NE(_fa, _fb)) goto loc_0001AF19; /* jne: not equal / not zero */

loc_0001AD5A: ;
    _cf = 0; /* xor clears CF */
    eax = 0; /* xor self */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(eax, MEM16(0xDB9C70));
    PUSH32(esp, eax);
    PUSH32(esp, 0x0001AD68u); RECOMP_ABI_CALL(0x0003A100u, sub_0003A100); /* call 0x0003A100 */

loc_0001AD68: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_0001AF19; /* je: equal / zero */

loc_0001AD73: ;
    SET_LO8(ebx, 7);
    goto loc_0001AE58;

loc_0001AD7A: ;
    SET_LO8(eax, MEM8(esi + 0x201));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_0001AD8B; /* jne: not equal / not zero */

loc_0001AD84: ;
    SET_LO8(ebx, 7);
    goto loc_0001AE58;

loc_0001AD8B: ;
    SET_LO8(ecx, MEM8(esi + 0x202));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_A(_fa, _fb)) goto loc_0001ADB5; /* ja: above (unsigned >) */

loc_0001AD95: ;
    if (CMP_NE(_fa, _fb)) goto loc_0001AF19; /* jne: not equal / not zero */

loc_0001AD9B: ;
    _cf = 0; /* xor clears CF */
    ecx = 0; /* xor self */
    _fa = (uint32_t)(ecx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(ecx, MEM16(0xDB9C70));
    PUSH32(esp, ecx);
    PUSH32(esp, 0x0001ADAAu); RECOMP_ABI_CALL(0x0003A100u, sub_0003A100); /* call 0x0003A100 */

loc_0001ADAA: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_0001AF19; /* je: equal / zero */

loc_0001ADB5: ;
    _fa = (uint32_t)(MEM8(esp + 0x1C)) & 0xFFu; _fb = (uint32_t)(0x10) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esp + 0x1C), 0x10 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    SET_LO8(ebx, 8);
    if (TEST_Z(_fa, _fb)) goto loc_0001AE58; /* je: equal / zero */

loc_0001ADC2: ;
    _fa = (uint32_t)(MEM8(esi + 6)) & 0xFFu; _fb = (uint32_t)(0xE) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(esi + 6), 0xE (8-bit) */
    _cf = (int)(_fa < _fb);
    goto loc_0001AE54;

loc_0001ADCB: ;
    SET_LO8(eax, MEM8(esi + 0x201));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_0001ADF7; /* je: equal / zero */

loc_0001ADD5: ;
    SET_LO8(ecx, MEM8(esi + 0x202));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(LO8(ecx)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), LO8(ecx) (8-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_A(_fa, _fb)) goto loc_0001ADF7; /* ja: above (unsigned >) */

loc_0001ADDF: ;
    if (CMP_NE(_fa, _fb)) goto loc_0001ADFB; /* jne: not equal / not zero */

loc_0001ADE1: ;
    _cf = 0; /* xor clears CF */
    edx = 0; /* xor self */
    _fa = (uint32_t)(edx) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* xor result */
    SET_LO16(edx, MEM16(0xDB9C70));
    PUSH32(esp, edx);
    PUSH32(esp, 0x0001ADF0u); RECOMP_ABI_CALL(0x0003A100u, sub_0003A100); /* call 0x0003A100 */

loc_0001ADF0: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_0001ADFB; /* je: equal / zero */

loc_0001ADF7: ;
    SET_LO8(ebx, 9);
    goto loc_0001AE58;

loc_0001ADFB: ;
    SET_LO8(eax, MEM8(esi + 0x201));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(MEM8(esi + 0x202)) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), MEM8(esi + 0x202) (8-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_NE(_fa, _fb)) goto loc_0001AF19; /* jne: not equal / not zero */

loc_0001AE0D: ;
    SET_LO16(edx, MEM16(edi + 0x1D0));
    PUSH32(esp, 0x0001AE19u); RECOMP_ABI_CALL(0x001551E0u, sub_001551E0); /* call 0x001551E0 */

loc_0001AE19: ;
    eax = ZX16(LO16(eax));
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(2) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 2 (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_EQ(_fa, _fb)) goto loc_0001AE26; /* je: equal / zero */

loc_0001AE21: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0xD) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0xD (32-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_NE(_fa, _fb)) goto loc_0001AE30; /* jne: not equal / not zero */

loc_0001AE26: ;
    _fa = (uint32_t)(MEM16(esi + 0x1FA)) & 0xFFFFu; _fb = (uint32_t)(0xD) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi + 0x1FA), 0xD (16-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_B(_fa, _fb)) goto loc_0001AE3E; /* jb: below (unsigned <) */

loc_0001AE30: ;
    _fa = (uint32_t)(MEM16(esi + 0x1FA)) & 0xFFFFu; _fb = (uint32_t)(6) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(esi + 0x1FA), 6 (16-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_AE(_fa, _fb)) goto loc_0001AF19; /* jae: above or equal (unsigned >=) */

loc_0001AE3E: ;
    eax = MEM32(0x47A568);

loc_0001AE43: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_0001ADF7; /* je: equal / zero */

loc_0001AE47: ;
    SET_LO8(ebx, 5);

loc_0001AE49: ;
    _fa = (uint32_t)(MEM8(esp + 0x1C)) & 0xFFu; _fb = (uint32_t)(8) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* test MEM8(esp + 0x1C), 8 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (TEST_Z(_fa, _fb)) goto loc_0001AE58; /* je: equal / zero */

loc_0001AE50: ;
    _fa = (uint32_t)(MEM8(esi + 6)) & 0xFFu; _fb = (uint32_t)(0xD) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp MEM8(esi + 6), 0xD (8-bit) */
    _cf = (int)(_fa < _fb);

loc_0001AE54: ;
    if (CMP_EQ(_fa, _fb)) goto loc_0001AE58; /* je: equal / zero */

loc_0001AE56: ;
    SET_LO8(ebx, 1);

loc_0001AE58: ;
    edi = MEM32(0xDBA5F8);
    _fa = (uint32_t)(MEM16(edi + 0x2774)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi + 0x2774), 0 (16-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_0001AEF1; /* jne: not equal / not zero */

loc_0001AE6C: ;
    _fa = (uint32_t)(LO8(ebx)) & 0xFFu; _fb = (uint32_t)(5) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(ebx), 5 (8-bit) */
    _cf = (int)(_fa < _fb);
    if (CMP_NE(_fa, _fb)) goto loc_0001AEA7; /* jne: not equal / not zero */

loc_0001AE71: ;
    PUSH32(esp, 0x26);
    ecx = edi;
    PUSH32(esp, 0x0001AE7Au); RECOMP_ABI_CALL(0x0003E400u, sub_0003E400); /* call 0x0003E400 */

loc_0001AE7A: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_0001AEA7; /* je: equal / zero */

loc_0001AE81: ;
    PUSH32(esp, 1);
    edx = 3;
    PUSH32(esp, 0x0001AE8Du); RECOMP_ABI_CALL(0x0001B940u, sub_0001B940); /* call 0x0001B940 */

loc_0001AE8D: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_0001AEA7; /* je: equal / zero */

loc_0001AE94: ;
    PUSH32(esp, 0xE);
    PUSH32(esp, 3);
    POP32(esp, edx);
    PUSH32(esp, 0x0001AE9Eu); RECOMP_ABI_CALL(0x0001B940u, sub_0001B940); /* call 0x0001B940 */

loc_0001AE9E: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_0001AEA7; /* jne: not equal / not zero */

loc_0001AEA5: ;
    SET_LO8(ebx, 0xD);

loc_0001AEA7: ;
    _fa = (uint32_t)(MEM16(edi + 0x2774)) & 0xFFFFu; _fb = (uint32_t)(0) & 0xFFFFu;
    _fas = (int32_t)(int16_t)(_fa); _fbs = (int32_t)(int16_t)(_fb); /* cmp MEM16(edi + 0x2774), 0 (16-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_0001AEF1; /* jne: not equal / not zero */

loc_0001AEB1: ;
    SET_LO8(eax, MEM8(esi + 0x640));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_0001AEF1; /* jne: not equal / not zero */

loc_0001AEBB: ;
    SET_LO8(eax, MEM8(esi + 0x6B0));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_0001AEF1; /* jne: not equal / not zero */

loc_0001AEC5: ;
    PUSH32(esp, 1);
    PUSH32(esp, 0);
    eax = 0x148;
    PUSH32(esp, 0x0001AED3u); RECOMP_ABI_CALL(0x0001B9A0u, sub_0001B9A0); /* call 0x0001B9A0 */

loc_0001AED3: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_0001AEF1; /* je: equal / zero */

loc_0001AEDA: ;
    PUSH32(esp, 0xE);
    PUSH32(esp, 0);
    eax = 0x148;
    PUSH32(esp, 0x0001AEE8u); RECOMP_ABI_CALL(0x0001B9A0u, sub_0001B9A0); /* call 0x0001B9A0 */

loc_0001AEE8: ;
    _fb = (uint32_t)(8) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(8)) >> 32) & 1);
    esp = esp + 8;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    SET_LO8(eax, 0xD);
    if (CMP_EQ(_fa, _fb)) goto loc_0001AEF3; /* je: equal / zero */

loc_0001AEF1: ;
    SET_LO8(eax, LO8(ebx));

loc_0001AEF3: ;
    POP32(esp, edi);
    POP32(esp, esi);
    POP32(esp, ebp);
    POP32(esp, ebx);
    esp += 4; return; /* ret */

loc_0001AEF8: ;
    SET_LO8(eax, MEM8(esi + 0x640));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_0001AF3A; /* jne: not equal / not zero */

loc_0001AF02: ;
    PUSH32(esp, 1);
    edx = 3;
    PUSH32(esp, 0x0001AF0Eu); RECOMP_ABI_CALL(0x0001B940u, sub_0001B940); /* call 0x0001B940 */

loc_0001AF0E: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_0001AE47; /* jne: not equal / not zero */

loc_0001AF19: ;
    SET_LO8(eax, MEM8(esi + 0x640));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_0001AF3A; /* jne: not equal / not zero */

loc_0001AF23: ;
    SET_LO8(eax, MEM8(esi + 0x6B0));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_0001AF3A; /* jne: not equal / not zero */

loc_0001AF2D: ;
    eax = MEM32(0x47A568);
    if (!eax && ngb_auto_guard(esi, 0))   /* Auto Guard (src/auto_guard.c): as if Block were pressed this tick */
        eax = 1;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_0001AE47; /* jne: not equal / not zero */

loc_0001AF3A: ;
    ecx = MEM32(esp + 0x18);
    PUSH32(esp, ecx);
    eax = ebp;
    PUSH32(esp, 0x0001AF46u); RECOMP_ABI_CALL(0x0003DF70u, sub_0003DF70); /* call 0x0003DF70 */

loc_0001AF46: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_EQ(_fa, _fb)) goto loc_0001AE58; /* je: equal / zero */

loc_0001AF51: ;
    eax = ebp;
    PUSH32(esp, 0x0001AF58u); RECOMP_ABI_CALL(0x00031FA0u, sub_00031FA0); /* call 0x00031FA0 */

loc_0001AF58: ;
    _fa = (uint32_t)(eax) & 0xFFFFFFFFu; _fb = (uint32_t)(0) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp eax, 0 (32-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_0001AE58; /* jne: not equal / not zero */

loc_0001AF60: ;
    goto loc_0001AE47;

loc_0001AF65: ;
    SET_LO8(eax, MEM8(esi + 0x640));
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fb = (uint32_t)(0) & 0xFFu;
    _fas = (int32_t)(int8_t)(_fa); _fbs = (int32_t)(int8_t)(_fb); /* cmp LO8(eax), 0 (8-bit) */
    _cf = 0; /* nothing borrows from zero */
    if (CMP_NE(_fa, _fb)) goto loc_0001ADF7; /* jne: not equal / not zero */

loc_0001AF73: ;
    PUSH32(esp, 1);
    edx = 3;
    PUSH32(esp, 0x0001AF7Fu); RECOMP_ABI_CALL(0x0001B940u, sub_0001B940); /* call 0x0001B940 */

loc_0001AF7F: ;
    _fb = (uint32_t)(4) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(esp) + (uint64_t)(4)) >> 32) & 1);
    esp = esp + 4;
    _fa = (uint32_t)(esp) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if (!eax && ngb_auto_guard(esi, 1))   /* Auto Guard: in his guard, as if Block were held */
        eax = 1;
    goto loc_0001AE43;

loc_0001AF87: ;
    SET_LO8(ebx, 0xD);
    goto loc_0001AE58;

    edi = edi;
    _fa = (uint32_t)(MEM32(ebp + -1390608383)) & 0xFFFFFFFFu; _fb = (uint32_t)(ebp) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fbs = (int32_t)(int32_t)(_fb); /* cmp MEM32(ebp + -1390608383), ebp (32-bit) */
    _cf = (int)(_fa < _fb);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(MEM32(eax)) + (uint64_t)(eax)) >> 32) & 1);
    MEM32(eax) = MEM32(eax) + eax;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    edi++;
    _fa = (uint32_t)(edi) & 0xFFFFFFFFu;
    _fas = (int32_t)(int32_t)(_fa); _fb = (_fa == 0x80000000u); /* inc result/SF/OF; CF unchanged */
    { uint32_t _rc = ecx; ecx = 1;
    { int32_t _st = RECOMP_DF_STEP(1);
    while (ecx != 0) {
        _flags = (LO8(eax) == MEM8(edi));
        _cf = (LO8(eax) < MEM8(edi));
        edi += _st; ecx--;
        if (!_flags) break;
    } } /* repe scasb */
    ecx = _rc; }
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(MEM32(eax)) + (uint64_t)(eax)) >> 32) & 1);
    MEM32(eax) = MEM32(eax) + eax;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    _cf = 0; /* logical op clears CF */
    SET_LO8(eax, LO8(eax) & 0xAD);
    _fa = (uint32_t)(LO8(eax)) & 0xFFu; _fas = (int32_t)(int8_t)(_fa); /* and result */
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(MEM32(eax)) + (uint64_t)(eax)) >> 32) & 1);
    MEM32(eax) = MEM32(eax) + eax;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if (!_cf) (void)0; /* goto loc_0001AF4F - dead code, label not in function */ /* jae: above or equal (unsigned >=) */

loc_0001AFA2: ;
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(MEM32(eax)) + (uint64_t)(eax)) >> 32) & 1);
    MEM32(eax) = MEM32(eax) + eax;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    SET_HI8(ecx, 0xAD);
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(MEM32(eax)) + (uint64_t)(eax)) >> 32) & 1);
    MEM32(eax) = MEM32(eax) + eax;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    { int64_t _r = (int64_t)(int32_t)eax * (int64_t)(int32_t)MEM32(ebp + -1388314623);
      eax = (uint32_t)_r; edx = (uint32_t)(_r >> 32); _fa = eax; _fas = (int32_t)eax; _fb = (_r != (int64_t)(int32_t)_r); }
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(MEM32(eax)) + (uint64_t)(eax)) >> 32) & 1);
    MEM32(eax) = MEM32(eax) + eax;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    if (_flags /* jp: parity */) (void)0; /* goto loc_0001AF5F - dead code, label not in function */

loc_0001AFB2: ;
    _fb = (uint32_t)(eax) & 0xFFFFFFFFu; _fbs = (int32_t)(int32_t)(_fb); /* add source, before the write */
    _cf = (int)((((uint64_t)(MEM32(eax)) + (uint64_t)(eax)) >> 32) & 1);
    MEM32(eax) = MEM32(eax) + eax;
    _fa = (uint32_t)(MEM32(eax)) & 0xFFFFFFFFu; _fas = (int32_t)(int32_t)(_fa); /* add result */
    esp += 4; return; /* ret */

}
