#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
s32 func_001B2680(s32, s128);
f32 func_001E1F88(s128, s32, s32);
s128 func_001E2070(s128, s32);
f32 func_001E22E8(s32, f32, f32);

extern s32 D_00536580;

s128 func_001E25C0(s32 obj, s128 key, s32 arg2, s128 value, s32 arg4, s32 flags) {
    s32 entry = obj + 0x10;
    f32 x;
    s128 result;

    M2C_FIELD(obj, s32 *, 0) = arg4;
    if (flags & 1) {
        M2C_FIELD(obj, s32 *, 4) = 0;
    } else {
        M2C_FIELD(obj, s32 *, 4) = func_001B2680(D_00536580, key);
    }
    {
        s32 ref = M2C_FIELD(obj, s32 *, 4);
        s32 id = M2C_FIELD(obj, s32 *, 0);
        M2C_FIELD(entry, s32 *, 0) = 1;
        M2C_FIELD(entry, s32 *, 4) = 0;
        x = func_001E1F88(value, id, ref);
    }
    M2C_FIELD(entry, f32 *, 8) = x;
    M2C_FIELD(entry, f32 *, 0xC) = func_001E22E8(obj, 0.0f, x);
    result = func_001E2070(value, M2C_FIELD(obj, s32 *, 0));
    M2C_FIELD(entry, s128 *, 0x20) = value;
    M2C_FIELD(obj, s32 *, 0x210) = 1;
    M2C_FIELD(entry, s32 *, 0x38) = 0;
    M2C_FIELD(entry, s32 *, 0x30) = arg2;
    M2C_FIELD(entry, s32 *, 0x34) = 0;
    M2C_FIELD(entry, s128 *, 0x10) = result;
    return result;
}
