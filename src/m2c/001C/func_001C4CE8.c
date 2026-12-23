#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0054A980[];

void func_001C4CE8(u32 arg0, s128 arg1, s128 arg2) {
    void *temp_v0;

    if (arg0 < 8U) {
        temp_v0 = (void *)D_0054A980 + (arg0 * 0x630);
        M2C_FIELD(temp_v0, s128 *, 0x10) = arg1;
        M2C_FIELD(temp_v0, s128 *, 0x20) = arg2;
    }
}
