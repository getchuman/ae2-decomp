#include "common.h"
#include "m2c_macros.h"

s32 func_00383EA0(s32, s32, s32);
void func_003887A8(s32, s32, s32, s32, s32, s32);
s32 func_003888C8(s32, s32, s32);

void func_00388BC8(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = func_003888C8(arg0, arg2, arg3);
    M2C_FIELD(arg1, s32 *, 0x30) = temp_v0;
    temp_v0_2 = func_00383EA0(arg0, 0, temp_v0 * 4);
    M2C_FIELD(arg1, s32 *, 0x2C) = temp_v0_2;
    func_003887A8(arg0, temp_v0_2, temp_v0, 4, arg2, arg3);
}
