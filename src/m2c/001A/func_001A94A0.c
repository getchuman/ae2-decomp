#include "common.h"
#include "m2c_macros.h"

s32 func_001A94A0(s32 arg0, s32 arg1) {
    s32 t0;
    u32 var_v0;

    var_v0 = 0;
    t0 = 0x10;
    if (arg1 == (((u32) ((((M2C_FIELD(arg0, s32 *, 8) * 0x10) + M2C_FIELD(arg0, s32 *, 4)) + 0x10) * t0)) >> 4)) {
        return (s32) var_v0;
    }
    var_v0 = ((u32) (arg1 - M2C_FIELD(arg0, s32 *, 0))) >> 0xB;
    return (s32) var_v0;
}
