#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 effect_make_turned(s128, s128, s128, f32);
extern M2C_UNK D_004D77E0[];
extern M2C_UNK D_00523600[];
extern M2C_UNK D_00523610[];

s32 func_003084B8(s32 arg0, s32 arg1) {
    s128 temp_v0;

    temp_v0 = (s128) 0;
    effect_make_turned(M2C_FIELD((void *)D_00523600, s128 *, 0), vec_add(M2C_FIELD(arg1, s128 *, 0), vec_with_y(temp_v0, -1.9999999f)), (s128) 0, 1.8f);
    effect_make_turned(M2C_FIELD((void *)D_00523610, s128 *, 0), M2C_FIELD(arg1, s128 *, 0), (s128) 0, 1.7f);
    return (*(s32 (**)()) ((void *)D_004D77E0 + (arg0 << 5)))(arg1);
}
