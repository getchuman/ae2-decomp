#include "common.h"
#include "m2c_macros.h"

void func_00191878(s128, s128, s32, s32, s32, s32);

void func_00191B28(s128 arg0, s128 arg1, void *arg2, s32 arg3) {
    s32 temp_v0;

    func_00191878(arg0, arg1, M2C_FIELD(arg2, s32 *, 8), M2C_FIELD(arg2, s32 *, 0xC), M2C_FIELD(arg2, s32 *, 0x10), arg3);
    temp_v0 = M2C_FIELD(arg2, s32 *, 0x14);
    if (temp_v0 != 0) {
        func_00191878(arg0, arg1, temp_v0, M2C_FIELD(arg2, s32 *, 0x18), M2C_FIELD(arg2, s32 *, 0x1C), arg3);
    }
}
