#include "common.h"
#include "m2c_macros.h"

s32 func_00392658(void *, s32);
s32 func_00392EC4(s32, u16, s32);

s32 func_00399EA8(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;

    temp_s0 = arg1 * 0x58;
    temp_v0 = func_00392658(arg0, temp_s0 + 0xC);
    temp_v1 = 0xC + temp_v0;
    if (temp_v0 == 0) {
        return temp_v0;
    }
    M2C_FIELD(temp_v0, s32 *, 4) = arg1;
    M2C_FIELD(temp_v0, s32 *, 0) = 0;
    M2C_FIELD(temp_v0, s32 *, 8) = temp_v1;
    func_00392EC4(temp_v1, 0, temp_s0);
    return temp_v0;
}
