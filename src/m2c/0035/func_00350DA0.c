#include "common.h"
#include "m2c_macros.h"

s32 func_00350A50(s128, s32, s32);
s32 func_00350AA8(s128, s32, s32);
extern M2C_UNK D_005FF240[];

s32 func_00350DA0(s32 arg0, s128 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_s1;

    temp_s1 = (void *)D_005FF240 + (arg0 << 5);
    temp_v0_2 = func_00350A50(arg1, M2C_FIELD(temp_s1, s32 *, 0x10), M2C_FIELD(temp_s1, s32 *, 0x14));
    if (temp_v0_2 != 0) {
        temp_v0 = M2C_FIELD(temp_v0_2, s32 *, 0x10);
        return (temp_v0 >= 5) ? -1 : temp_v0;
    }
    return M2C_FIELD(func_00350AA8(arg1, M2C_FIELD(temp_s1, s32 *, 0x10), M2C_FIELD(temp_s1, s32 *, 0x14)), s32 *, 0x10);
}
