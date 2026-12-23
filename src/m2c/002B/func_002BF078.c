#include "common.h"
#include "m2c_macros.h"

s128 func_002BF078(s32 arg0) {

    M2C_FIELD(arg0, s32 *, 0xF80) = 0;
    M2C_FIELD(arg0, s128 *, 0xF70) = 0;
    M2C_FIELD(arg0, s128 *, 0xBE0) = (s128) ((M2C_FIELD(arg0, s128 *, 0x8E0)));
    M2C_FIELD(arg0, u32 *, 0xF88) = M2C_FIELD(arg0, s32 *, 0xF84) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8C) = 0;
    M2C_FIELD(arg0, f32 *, 0xF94) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xF90) = 1.0f;
    return;
}
