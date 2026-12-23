#include "common.h"
#include "m2c_macros.h"

s32 func_0034A4C8(void);
s32 func_0034A530(s32);
extern s32 D_005364D8;
extern M2C_UNK D_00552868[];
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

s32 func_001C8510(void) {
    s32 temp_a1;
    s32 temp_v0;

    func_0034A4C8();
    temp_v0 = func_0034A530(D_005364D8);
    M2C_FIELD((void *)D_00552868, s32 *, 0) = temp_v0;
    M2C_FIELD(temp_v0, Vector *, 0).q = 0x60000000;
    M2C_FIELD((void *)D_00552868, s32 *, 0xC) = temp_v0;
    temp_a1 = temp_v0 + 0x10;
    M2C_FIELD((void *)D_00552868, s32 *, 8) = temp_a1;
    M2C_FIELD((void *)D_00552868, s32 *, 4) = temp_a1;
    M2C_FIELD((void *)D_00552868, s32 *, 0x10) = 0;
    M2C_FIELD((void *)D_00552868, s32 *, 0x14) = 0;
    return temp_a1;
}
