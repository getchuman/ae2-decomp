#include "common.h"
#include "m2c_macros.h"

extern s32 D_005363A0;
extern s32 D_005363A4;

void settings_select(s32 arg0, s128 arg1, s128 arg2) {
    s32 temp_a3;
    void *temp_v1;

    temp_a3 = D_005363A4 + 1;
    D_005363A4 = temp_a3;
    temp_v1 = D_005363A0 + (temp_a3 * 0x30);
    M2C_FIELD(temp_v1, s128 *, 0x20) = arg2;
    M2C_FIELD(temp_v1, u32 *, 0) = (u32) ((u32) ~arg0 >> 0x1F);
    M2C_FIELD(temp_v1, s32 *, 4) = arg0;
    M2C_FIELD(temp_v1, s128 *, 0x10) = arg1;
    M2C_FIELD(temp_v1, s32 *, 8) = 0;
}
