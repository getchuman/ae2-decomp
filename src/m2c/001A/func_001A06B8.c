#include "common.h"
#include "m2c_macros.h"

void draw_target_init(s32, s32, s32, s32, s32, s32);

void func_001A06B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    draw_target_init(arg0, arg1, arg2, arg3, arg4, arg5);
    M2C_FIELD(arg0, s64 *, 0x28) = 0x4D;
    M2C_FIELD(arg0, s64 *, 0x38) = 0x19;
    M2C_FIELD(arg0, s64 *, 0x48) = 0x41;
    M2C_FIELD(arg0, s64 *, 0x88) = 0x48;
    return;
}
