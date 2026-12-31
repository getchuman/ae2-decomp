#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E7FB0[];

void texture_set_scroll_speed(s32 arg0, s16 arg1, s16 arg2) {
    void *temp_v0;

    temp_v0 = (void *)D_005E7FB0 + (0x90 * arg0);
    M2C_FIELD(temp_v0, s16 *, 0x5E) = arg2;
    M2C_FIELD(temp_v0, s8 *, 0x53) = 1;
    M2C_FIELD(temp_v0, s16 *, 0x5C) = arg1;
    M2C_FIELD(temp_v0, s16 *, 0x5A) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x58) = 0;
}
