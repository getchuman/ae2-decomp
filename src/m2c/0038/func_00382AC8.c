#include "common.h"
#include "m2c_macros.h"

void func_00382888(s32, s32);
void func_00382B38(s32, s32, s32);

void func_00382AC8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s0;

    temp_s0 = *(s32 *)arg0 - (arg2 * 8);
    func_00382888(arg0, temp_s0);
    M2C_FIELD(temp_s0, s32 *, 4) = arg1;
    M2C_FIELD(temp_s0, s32 *, 0) = 5;
    func_00382B38(arg0, temp_s0, arg3);
}
