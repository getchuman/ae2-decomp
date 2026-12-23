#include "common.h"
#include "m2c_macros.h"

void func_00389798(s32, s32, s32);

void func_003820D8(void *arg0, s32 arg1) {
    s32 value3;
    s32 value1;
    s32 value2;
    s32 temp_s0;
    s32 var_a1;

    if (0 <= arg1) {
        var_a1 = (M2C_FIELD(arg0, s32 *, 0x10) + (arg1 * 8)) - 8;
    } else {
        var_a1 = (M2C_FIELD(arg0, s32 *, 0)) + (arg1 * 8);
    }
    value1 = M2C_FIELD(arg0, s32 *, 0);
    value2 = value1;
    temp_s0 = value2 - 0x10;
    value3 = (s32) arg0;
    func_00389798(value3, var_a1, temp_s0);
    M2C_FIELD(arg0, s32 *, 0) = temp_s0;
}
