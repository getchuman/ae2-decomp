#include "common.h"
#include "m2c_macros.h"

s32 func_002DE898(s128, s128, s32, s32, f32, f32);
s32 func_002DE958(s32, s32, s32, s32, f32, f32);
s32 func_002DED88(s128, s128, s128, s32, s32, f32, f32);

s32 func_002DE030(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 r = M2C_FIELD(arg0, f32 *, 0xAC) + M2C_FIELD(arg1, f32 *, 0xAC);

    if (M2C_FIELD(arg1, s32 *, 0xB4) & 0x04000000) {
        if (func_002DE898(M2C_FIELD(arg0, s128 *, 0x1B0), M2C_FIELD(arg1, s128 *, 0x1B0), arg2, arg3, r, 0.00001f)) {
            return 1;
        }
    } else {
        if (func_002DE958(arg0, arg1, arg2, arg3, r, 0.5f)) {
            return 1;
        }
    }
    if (M2C_FIELD(arg0, f32 *, 0x1E0) != 0.0f && func_002DED88(M2C_FIELD(arg1, s128 *, 0x1B0), M2C_FIELD(arg0, s128 *, 0x1A0), M2C_FIELD(arg0, s128 *, 0x1B0), arg2, arg3, r, 0.00001f)) {
        return 1;
    }
    if (M2C_FIELD(arg1, f32 *, 0x1E0) == 0.0f && func_002DED88(M2C_FIELD(arg0, s128 *, 0x1B0), M2C_FIELD(arg1, s128 *, 0x1A0), M2C_FIELD(arg1, s128 *, 0x1B0), arg3, arg2, r, 0.00001f)) {
        return 1;
    }
    return 0;
}
