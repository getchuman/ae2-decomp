#include "common.h"
#include "m2c_macros.h"

void func_00192320(s32, s32);
void func_00192490(s32);
void func_001E9AF8(s32, s32);

void func_001F0BD8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg2, s32 *, 0x40);
    if (temp_v0 != 0) {
        func_00192320(temp_v0, 0);
    }
    temp_a0 = M2C_FIELD(arg2, s32 *, 0x44);
    if (temp_a0 != 0) {
        func_00192490(temp_a0);
    }
    func_001E9AF8(arg0, arg1);
}
