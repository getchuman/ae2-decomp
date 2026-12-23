#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00192320(s32, s32);
M2C_UNK func_001DAC18(void *);

void func_001DD908(s32 arg0, void *arg1) {
    s32 temp_a0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, s32 *, 0x34);
    if (temp_v0 != 0) {
        func_00192320(temp_v0, 0);
    }
    temp_a0 = M2C_FIELD(arg1, s32 *, 0x38);
    if (temp_a0 != 0) {
        func_001DAC18(temp_a0);
    }
}
