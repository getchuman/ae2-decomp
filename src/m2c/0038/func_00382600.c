#include "common.h"

void func_00383DA0(s32);
void func_00389DE0(s32, s32, s32);

void func_00382600(s32 arg0, s32 arg1) {
    s32 temp_s0;

    temp_s0 = *(s32 *)arg0;
    func_00389DE0(arg0, arg1, temp_s0);
    *(s32 *)arg0 = (s32) ((temp_s0 - (arg1 * 8)) + 8);
    func_00383DA0(arg0);
}
