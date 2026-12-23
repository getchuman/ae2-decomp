#include "common.h"
#include "m2c_macros.h"

void func_00192320(s32, s32);
void func_001B7AF0(s32);

void func_001FCC98(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, s32 *, 0x190);
    if (temp_v0 != 0) {
        func_00192320(temp_v0, 0);
    }
    temp_a0 = M2C_FIELD(arg1, s32 *, 0x194);
    if (temp_a0 >= 0) {
        func_001B7AF0(temp_a0);
    }
}
