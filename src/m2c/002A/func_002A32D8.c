#include "common.h"
#include "m2c_macros.h"

s64 func_002A32D8(u32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x102C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1020) = 0;
    M2C_FIELD(arg0, f32 *, 0x1024) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x1028) = 0;
    M2C_FIELD(arg0, s8 *, 0x101C) = 0;
    M2C_FIELD(arg0, u8 *, 0x101D) = 0;
    M2C_FIELD(arg0, f32 *, 0x1030) = -1.0f;
    return 0;
}
