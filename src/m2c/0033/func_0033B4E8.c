#include "common.h"
#include "m2c_macros.h"

void func_0033B4E8(s32 arg0, s32 arg1) {
    f32 temp_f1;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, s32 *, 0x2B8);
    if (temp_v1 & 4) {
        temp_f1 = M2C_FIELD(arg1, f32 *, 0xC4);
        M2C_FIELD(arg1, f32 *, 0xC4) = (f32) -temp_f1;
        if ((temp_v1 & 0x40000000) && (M2C_FIELD(arg1, s32 *, 0x2C4) & 8)) {
            M2C_FIELD(arg1, f32 *, 0xC4) = temp_f1;
        }
    }
}
