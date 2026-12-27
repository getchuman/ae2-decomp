#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00180120(s32 arg0, s32 arg1, s128 arg2, s32 arg3, s32 arg4, f32 fparg0, f32 fparg1, f32 fparg2) {
    /* Matching device: retain two zero vectors for the packing operations. */
    register s128 a __asm__("$2");
    register s128 b __asm__("$5");
    s128 unit;
    s32 offset;
    s32 i;
    M2C_FIELD(arg0, VecUnion *, 0x10).v = (s128) 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 1;
    i = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    M2C_FIELD(arg0, VecUnion *, 0x20).v = arg2;
    M2C_FIELD(arg0, f32 *, 0x74) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x78) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x7C) = fparg2;
    M2C_FIELD(arg0, s32 *, 0x84) = arg3;
    M2C_FIELD(arg0, s32 *, 0x88) = arg4;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x64) <= 0) {
        return;
    }
    a = 0;
    b = 0;
    unit = pcpyld(prot3w(ppacw(1.0f, a)), b);
    do {
        offset = i * 0x10;
        i += 1;
        M2C_FIELD(offset + M2C_FIELD(arg0, s32 *, 0x6C), VecUnion *, 0).v = unit;
    } while (i < M2C_FIELD(arg0, s32 *, 0x64));
}
