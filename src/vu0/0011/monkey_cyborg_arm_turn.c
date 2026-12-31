#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

s32 motion_bone_matrix(s32, s128);
extern M2C_UNK D_004E6610[];

void monkey_cyborg_arm_turn(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = motion_bone_matrix(arg0, M2C_FIELD((void *)D_004E6610, s128 *, 0));
    mat_mul(temp_v0, temp_v0, arg1);
}
