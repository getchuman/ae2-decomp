#include "common.h"
#include "m2c_macros.h"

s32 motion_bone_find(s32, s128);
extern M2C_UNK D_005E1260[];

s32 motion_bone_matrix(s32 arg0, s128 arg1) {
    s32 temp_v0;

    temp_v0 = motion_bone_find(arg0, arg1);
    if (temp_v0 < 0) {
        goto block_2;
    }
    goto block_5;
block_2:
    return (s32) (void *)D_005E1260;
block_5:
    return (temp_v0 << 6) + 0x70000000;
}
