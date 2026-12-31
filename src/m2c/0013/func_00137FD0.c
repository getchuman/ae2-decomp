#include "common.h"
#include "version.h"
#include "m2c_macros.h"

s32 motion_find(s128);
s32 motion_length(s32);

void func_00137FD0(s32 arg0, s32 arg1, s128 arg2, s32 arg3, s32 arg4) {
    f32 temp_f1;
    s32 temp_a5;
    s32 temp_v0;

    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    temp_a5 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_a5 == -1) {
        M2C_FIELD(arg0, s32 *, 0x1C) = motion_find(arg2);
    } else {
        M2C_FIELD(arg0, s32 *, 0x1C) = temp_a5;
    }
    M2C_FIELD(arg0, f32 *, 0x20) = M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = FRAMES(arg4);
    temp_v0 = motion_find(arg2);
    M2C_FIELD(arg0, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = temp_v0;
    temp_f1 = (f32) motion_length(temp_v0);
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    M2C_FIELD(arg0, s32 *, 0x10) = arg3;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, f32 *, 8) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x2C) = PER_FRAME(1.0f);
    M2C_FIELD(arg1, s32 *, 0x40) = (s32) M2C_FIELD(arg0, s32 *, 0);
}
