#include "common.h"
#include "m2c_macros.h"

s32 motion_pose(s32);

void func_0026DD10(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x4C) = 2;
    motion_pose(arg0);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
}
