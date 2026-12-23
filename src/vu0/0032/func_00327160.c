#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DB200[];

void func_00327160(s32 arg0) {
    void *temp_v0;

    temp_v0 = (void *)D_004DB200 + (arg0 * 0x3C0);
    M2C_FIELD(temp_v0, s32 *, 0x3AC) = 1;
    M2C_FIELD(temp_v0, s32 *, 0x3B4) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x3A8) = 0;
    M2C_FIELD(temp_v0, s128 *, 0x360) = vec_unit_w();
}
