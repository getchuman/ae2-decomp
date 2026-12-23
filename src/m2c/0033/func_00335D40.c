#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DE1F0[];

void func_00335D40(s32 arg0, s128 arg1, s128 arg2, f32 fparg0) {
    void *base_D_004DE1F0 = D_004DE1F0;
    void *temp_a0;

    temp_a0 = (arg0 << 6) + base_D_004DE1F0;
    M2C_FIELD(temp_a0, s128 *, 0x20) = arg2;
    M2C_FIELD(temp_a0, s128 *, 0x10) = arg2;
    M2C_FIELD(temp_a0, s32 *, 0x30) = 2;
    M2C_FIELD(temp_a0, f32 *, 0x38) = 1.0f;
    M2C_FIELD(temp_a0, s128 *, 0) = arg1;
    M2C_FIELD(temp_a0, f32 *, 0x34) = fparg0;
    if (fparg0 == 0.0f) {
        M2C_FIELD(temp_a0, s128 *, 0x20) = arg1;
    }
}
