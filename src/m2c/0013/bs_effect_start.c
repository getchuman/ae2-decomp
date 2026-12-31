#include "common.h"
#include "m2c_macros.h"

s128 func_0013EFE0(s32, s128);
s32 effect_make_turned(s128, s128, s128, f32);
s32 effect_follow(s32, s32, s32, s32, s128);

void bs_effect_start(void *arg0, s128 arg1, s128 arg2, f32 fparg0) {
    s128 temp_v0_2;
    s32 temp_v0;

    temp_v0 = effect_make_turned(arg1, M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x60), fparg0);
    M2C_FIELD(arg0, s128 *, 0x3E0) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3D0) = temp_v0;
    temp_v0_2 = func_0013EFE0((s32) arg0, arg2);
    M2C_FIELD(arg0, f32 *, 0x400) = fparg0;
    M2C_FIELD(arg0, s128 *, 0x3F0) = temp_v0_2;
    effect_follow(M2C_FIELD(arg0, s32 *, 0x3D0), (s32) (arg0 + 0x3F0), (s32) (arg0 + 0x60), (s32) (arg0 + 0x400), 0);
}
