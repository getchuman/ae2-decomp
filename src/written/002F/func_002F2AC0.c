#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

extern s32 D_003B2104[];

s32 func_002F2AC0(s32 arg0, s32 arg1) {
    s32 entry = arg0 + 0x210;
    s32 result = 0;
    s32 i;

    if (D_003B2104[0] != 0) {
        return 0;
    }
    for (i = 0; i < 2; i++) {
        M2C_FIELD(entry, f32 *, 0x778) = float_mod(M2C_FIELD(entry, f32 *, 0x778) + 0.08f, 0x1.921fb4p+1f);
        M2C_FIELD(entry, f32 *, 0x77C) = float_mod(M2C_FIELD(entry, f32 *, 0x77C) + 0.08f, 0x1.921fb4p+1f);
        M2C_FIELD(entry, f32 *, 0x780) = float_min(M2C_FIELD(entry, f32 *, 0x780) + 0.6f, 0x1.921fb4p+2f);
        if (M2C_FIELD(entry, s32 *, 0x6E4) != M2C_FIELD(entry, s32 *, 0x6E0) && M2C_FIELD(entry, s32 *, 0x6E4) < 3) {
            M2C_FIELD(entry, f32 *, 0x780) = 0.0f;
            M2C_FIELD(entry, f32 *, 0x778) = 0.0f;
            M2C_FIELD(entry, f32 *, 0x77C) = 0.0f;
        }
        entry += 0xC30;
    }
    if (arg1 == 0) {
        M2C_FIELD(arg0, f32 *, 0x1D4) *= 0.7f;
        if (M2C_FIELD(arg0, f32 *, 0x1D4) <= 0.0005f) {
            result = 2;
        }
    } else {
        M2C_FIELD(arg0, f32 *, 0x1D4) += (1.0f - M2C_FIELD(arg0, f32 *, 0x1D4)) * 0x1.333334p-2f;
        if (0.9995f <= M2C_FIELD(arg0, f32 *, 0x1D4)) {
            result = 1;
        }
    }
    return result;
}
