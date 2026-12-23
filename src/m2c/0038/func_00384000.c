#include "common.h"
#include "m2c_macros.h"

s32 func_00383EA0(s32, s32, s32);

s32 func_00384000(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s64 temp_v1;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x1C) < (u32) arg1) {
        temp_v0 = func_00383EA0(arg0, M2C_FIELD(arg0, s32 *, 0x18), arg1);
        temp_v1 = arg1 - M2C_FIELD(arg0, u32 *, 0x1C);
        M2C_FIELD(arg0, u32 *, 0x1C) = (u32) arg1;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_v0;
        M2C_FIELD(arg0, s64 *, 0x68) = (s64) (M2C_FIELD(arg0, s64 *, 0x68) + ((u64) (temp_v1 << 0x20) >> 0x20));
    }
    return M2C_FIELD(arg0, s32 *, 0x18);
}
