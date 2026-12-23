#include "common.h"
#include "m2c_macros.h"

void func_0024DA10(s32);
void func_0024DA80(void);
void func_0024DC20(s32);

void func_0024DA88(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_s0;

    func_0024DA80();
    if (0 <= arg4) {
        func_0024DC20(arg0);
    }
    temp_s0 = arg0 + (arg1 << 6) + (arg2 << 5) + 0x1A30;
    func_0024DA10(temp_s0);
    M2C_FIELD(temp_s0, s32 *, 0x10) = arg1;
    M2C_FIELD(temp_s0, s32 *, 0x14) = arg3;
    M2C_FIELD(temp_s0, s32 *, 0x18) = arg4;
}
