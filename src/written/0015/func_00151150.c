#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0013E238(s32, s32, s128, s128, s32);
void func_0013E858(s32, f32);
void func_0013E860(s32, f32);
void func_0017CA68(s32, s32);
s32 func_0017D268(s128);
void func_0017D368(s32);
s128 func_0019F128(s128);
s32 func_001DA910(s32, s32);
s32 func_001DA978(s32);
void func_001DAC18(s32);
s32 func_002812C0(s128, s128, s128, f32);

extern s128 D_004EFB00;
extern s128 D_004EFB10;
extern s128 D_004EFB20;
extern s128 D_004EFB30;
extern s128 D_004EFB40;
extern s128 D_004EFB50;
extern s128 D_004EFB60;
extern s128 D_004EFB70;
extern s128 D_004EFB80;

s128 func_00151150(s32 arg0, s128 arg1) {
    f32 width;
    /* Matching devices: pin packed vector components to preserve register
     * allocation and keep the two stores in their original order. */
    register s32 id __asm__("$10");
    register s32 mode __asm__("$9");
    register s128 zero __asm__("$2");
    s128 zeroHigh;
    s32 state;
    s32 handle;

    state = func_001DA910(arg0, 0x870);
    handle = func_0017D268(D_004EFB00);
    M2C_FIELD(state, f32 *, 0x744) = low_float(func_0019F128(D_004EFB10));
    M2C_FIELD(state, f32 *, 0x740) = low_float(func_0019F128(D_004EFB20));
    M2C_FIELD(state, f32 *, 0x748) = low_float(func_0019F128(D_004EFB30));
    M2C_FIELD(state, f32 *, 0x74C) = low_float(func_0019F128(D_004EFB40));
    M2C_FIELD(state, f32 *, 0x750) = low_float(func_0019F128(D_004EFB50));
    M2C_FIELD(state, s128 *, 0x760) = func_0019F128(D_004EFB60);
    M2C_FIELD(state, s128 *, 0x770) = func_0019F128(D_004EFB70);
    func_0017D368(handle);
    id = 0x1C9;
    M2C_FIELD(state, s32 *, 0x82C) = id;
    width = M2C_FIELD(state, f32 *, 0x740);
    mode = 0x2686;
    M2C_FIELD(state, s32 *, 0x800) = mode;
    zero = 0;
    zeroHigh = pcpyud(zero, zero);
    {
        register s128 r __asm__("$6");
        register s128 q __asm__("$2");
        register s128 right __asm__("$8");
        register s128 left __asm__("$7");
        s128 lo;
        register s128 lo2 __asm__("$3");
        register s128 hir __asm__("$8");
        register s128 hiq __asm__("$7");
        r = pcpyld(zeroHigh, prot3w(pextlw(width * 0.5f, zero)));
        lo = pextlw(-5.999999523162842f, r);
        hir = pcpyud(r, r);
        right = pcpyld(hir, lo);
        q = pcpyld(zeroHigh, prot3w(pextlw(-width * 0.5f, zero)));
        lo2 = pextlw(-5.999999523162842f, q);
        hiq = pcpyud(q, q);
        left = pcpyld(hiq, lo2);
        __asm__("" : "+r"(left));
        M2C_FIELD(state, volatile s128 *, 0x850) = left;

        M2C_FIELD(state, volatile s128 *, 0x860) = right;
    }
    func_0017CA68(state + 0x730, 0);
    func_0013E238(state, arg0, (s128) 0, (s128) 0, 0);
    func_0013E858(state, 1.0f);
    func_0013E860(state, M2C_FIELD(state, f32 *, 0x744));
    M2C_FIELD(state, s32 *, 0x3D0) = func_002812C0(D_004EFB80, M2C_FIELD(state, s128 *, 0x10), M2C_FIELD(state, s128 *, 0x60), 1.0f);
    M2C_FIELD(func_001DA978(arg0), s32 *, 0x40) = 0xE;
    func_001DAC18(arg0);
    return 0;
}
