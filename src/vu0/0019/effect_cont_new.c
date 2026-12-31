#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 effect_make_turned(s128, s128, s128, f32);
s32 effect_follow(s32, s32, s32, s32, s128);
extern void *D_00536350;
extern s32 D_00536354;

s32 effect_cont_new(s128 arg0, s128 arg1, s128 arg2, f32 fparg0, s128 arg3) {
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_s0;

    temp_s0 = D_00536350;
    if (temp_s0 == NULL) {
        goto block_4;
    }
    if (vec_is_zero(arg0) != 0) {
        goto block_3;
    }
    goto block_5;
block_3:
block_4:
    return 0;
block_5:
    temp_v0 = ((D_00536354 ^ (s32) temp_s0) == 0) ? 0 : D_00536354;
    D_00536350 = M2C_FIELD(temp_s0, void **, 0x28);
    D_00536354 = temp_v0;
    M2C_FIELD(temp_s0, s128 *, 0) = arg1;
    M2C_FIELD(temp_s0, s128 *, 0x10) = arg2;
    M2C_FIELD(temp_s0, f32 *, 0x20) = fparg0;
    temp_v0_2 = effect_make_turned(arg0, arg1, arg2, fparg0);
    M2C_FIELD(temp_s0, s32 *, 0x24) = temp_v0_2;
    effect_follow(temp_v0_2, (s32) temp_s0, (s32) (temp_s0 + 0x10), (s32) (temp_s0 + 0x20), arg3);
    return (s32) temp_s0;
}
