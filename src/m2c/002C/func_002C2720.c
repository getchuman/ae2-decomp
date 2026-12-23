#include "common.h"
#include "m2c_macros.h"

void func_002C2720(s32 arg0) {
    f32 temp_f1;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x9A4) * 0.82f;
    M2C_FIELD(arg0, f32 *, 0x9A4) = temp_f1;
    if (temp_f1 < M2C_FIELD(arg0, f32 *, 0x3DC)) {
        M2C_FIELD(arg0, s32 *, 0x97C) = 0xD;
    }
    M2C_FIELD(arg0, f32 *, 0x9A0) = (f32) (M2C_FIELD(arg0, f32 *, 0x9A0) * 0.5f);
    M2C_FIELD(arg0, f32 *, 0x9A8) = (f32) (M2C_FIELD(arg0, f32 *, 0x9A8) * 0.5f);
}
