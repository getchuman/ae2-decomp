#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0037CCD0();

void func_001B7288(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = arg0 * 0x81;
    temp_s1 = arg1 * 0x81;
    func_0037CCD0(0, temp_s0, temp_s1);
    func_0037CCD0(1, temp_s0, temp_s1);
}
