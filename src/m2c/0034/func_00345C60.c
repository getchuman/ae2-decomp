#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E12A0[];

void func_00345C60(s32 arg0, s32 arg1) {
    u16 temp_v0;
    void *temp_a0;

    if (arg0 >= 0) {
        temp_a0 = (void *)D_005E12A0 + (arg0 * 0x90);
        temp_v0 = M2C_FIELD(temp_a0, u16 *, 0x1C);
        if (arg1 < 0) {
            M2C_FIELD(temp_a0, u16 *, 0x1C) = (u16) (temp_v0 & arg1);
            return;
        }
        M2C_FIELD(temp_a0, u16 *, 0x1C) = (u16) (temp_v0 | arg1);
    }
}
