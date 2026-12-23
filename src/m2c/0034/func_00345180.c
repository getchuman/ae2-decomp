#include "common.h"
#include "m2c_macros.h"

s32 func_0035DEB8(s32);
extern M2C_UNK D_005E12A0[];

void func_00345180(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_s0;

    if (arg0 >= 0) {
        temp_s0 = (void *)D_005E12A0 + (arg0 * 0x90);
        func_0035DEB8(M2C_FIELD(temp_s0, s32 *, 0x18));
        M2C_FIELD(temp_s0, s32 *, 0x20) = arg1;
        M2C_FIELD(temp_s0, s64 *, 0x28) = (s64) arg2;
    }
}
