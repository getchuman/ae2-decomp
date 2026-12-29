#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001B7AF0(s32);
void func_0026DA30(s32, s32, s32, s32, f32, f32, f32, s32);
void func_00280FA0(s32);
s32 func_002812C0(s128, s128, s128, f32);
void func_002862F8(s32, s32);
s32 func_002C3258(s32);

extern M2C_UNK D_0051E550[];
extern M2C_UNK D_0051E560[];
extern s32 D_00536650;

void func_002893A8(s32 arg0) {
    s128 temp_s0_2;
    s32 temp_s0;
    s32 temp_v0;
    s32 none = -1;

    temp_s0 = func_002C3258(0);
    /* Matching device: preserve the result before setting up the next call. */
    __asm__ volatile("" : "+r"(temp_s0));
    func_002862F8(8, 0);
    D_00536650 = 0;
    func_001B7AF0(M2C_FIELD(temp_s0, s32 *, 0x105C));
    M2C_FIELD(temp_s0, s32 *, 0x105C) = none;
    temp_v0 = M2C_FIELD(temp_s0, s32 *, 0xDB0);
    M2C_FIELD(temp_s0, s128 *, 0xD80) = (s128) 0;
    if (temp_v0 != 0) {
        func_00280FA0(temp_v0);
        M2C_FIELD(temp_s0, s32 *, 0xDB0) = 0;
    }
    M2C_FIELD(temp_s0, s32 *, 0xC0C) = none;
    temp_s0_2 = vec_normalize(M2C_FIELD(arg0, s128 *, 0x3F0));
    func_002812C0(M2C_FIELD((void *)D_0051E550, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x330), temp_s0_2, 0.5f);
    func_002812C0(M2C_FIELD((void *)D_0051E560, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x330), temp_s0_2, 0.7f);
    M2C_FIELD(arg0, s32 *, 0x1D0) = -1;
    {
        /* Matching device: preserve the argument setup before the tail call. */
        register f32 x __asm__("$f12") = 0.0f;
        register s32 arg1 __asm__("$5") = 0;
        register s32 arg2 __asm__("$6") = 0;
        register s32 arg3 __asm__("$7") = 1;
        register f32 z __asm__("$f14") = 0.0f;
        func_0026DA30(arg0 + 0x50, arg1, arg2, arg3, x, -1.0f, z, 0);
    }
}
