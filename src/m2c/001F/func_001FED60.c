#include "common.h"
#include "m2c_macros.h"

void func_00192320(s32, s32);

void func_001FED60(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x1B8);
    if (temp_v0 != 0) {
        func_00192320(temp_v0, 1);
        M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
    }
}
