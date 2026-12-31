#include "common.h"
#include "vu0.h"

s32 motion_bone_matrix(s32, s128);
void motion_bone_turn(s32, s128, s32);

void func_0017F348(s32 arg0, s128 arg1, s32 arg2) {
    u8 sp[0x40];
    mat_mul(sp, motion_bone_matrix(arg0, arg1), arg2);
    motion_bone_turn(arg0, arg1, (s32) sp);
}
