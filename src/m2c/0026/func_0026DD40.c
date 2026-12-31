#include "common.h"
#include "m2c_macros.h"

s32 motion_pose(s32);

void func_0026DD40(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x4C) = 4;
    motion_pose(arg0);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x8000;
}
