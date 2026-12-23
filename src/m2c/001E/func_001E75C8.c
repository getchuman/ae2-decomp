#include "common.h"
#include "m2c_macros.h"

void func_001E75C8(s32 arg0, s32 arg1) {
    s32 value1;
    M2C_UNK (*temp_v0)();

    value1 = M2C_FIELD(arg0, M2C_UNK (**)(), 0x1F4);
    temp_v0 = value1;
    if (temp_v0 != NULL) {
        temp_v0();
    }
    M2C_FIELD(arg0, s32 *, 0x1F0) = arg1;
    M2C_FIELD(arg0, M2C_UNK (**)(), 0x1F4) = NULL;
    M2C_FIELD(arg0, s32 *, 0x1FC) = 0;
}
