#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E7FB0[];

void texture_set_offset(s32 arg0, s16 arg1, s16 arg2) {
    void *temp_v0;

    temp_v0 = (arg0 * 0x90) + (void *)D_005E7FB0;
    M2C_FIELD(temp_v0, s8 *, 0x53) = 1;
    M2C_FIELD(temp_v0, s16 *, 0x58) = arg1;
    M2C_FIELD(temp_v0, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x5A) = arg2;
    M2C_FIELD(temp_v0, s16 *, 0x5E) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x54) = 0;
}
