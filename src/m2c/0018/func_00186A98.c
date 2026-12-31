#include "common.h"
#include "m2c_macros.h"

s32 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);

void func_00186A98(s32 arg0, s32 arg1) {
    camera_set_look(M2C_FIELD(arg1, s32 *, 0x4C), M2C_FIELD(arg1, s128 *, 0x10));
    camera_set_eye(M2C_FIELD(arg1, s32 *, 0x4C), M2C_FIELD(arg1, s128 *, 0));
}
