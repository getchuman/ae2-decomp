#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E12A0[];

void func_00345440(s32 arg0, s32 arg1) {
    void *temp_v1;

    if (arg0 >= 0) {
        temp_v1 = (void *)D_005E12A0 + (arg0 * 0x90);
        M2C_FIELD(temp_v1, s32 *, 0x10) = (s32) (M2C_FIELD(temp_v1, s32 *, 0x10) | arg1);
    }
}
