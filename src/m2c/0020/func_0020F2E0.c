#include "common.h"
#include "m2c_macros.h"

s32 camera_kill(s32);

void func_0020F2E0(s32 arg0) {
    camera_kill(M2C_FIELD(arg0, s32 *, 0x240));
    camera_kill(M2C_FIELD(arg0, s32 *, 0x48));
    camera_kill(M2C_FIELD(arg0, s32 *, 0x40));
    camera_kill(M2C_FIELD(arg0, s32 *, 0x44));
}
