#include "common.h"
#include "m2c_macros.h"

void func_0013B4C0(s32 arg0, s32 arg1) {
    void *temp_a0;

    temp_a0 = arg0 + 0x820;
    if (M2C_FIELD(temp_a0, s32 *, 0) != arg1) {
        M2C_FIELD(temp_a0, s32 *, 0) = arg1;
        M2C_FIELD(temp_a0, s32 *, 0x74) = 1;
    }
}
