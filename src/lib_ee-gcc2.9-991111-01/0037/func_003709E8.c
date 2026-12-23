#include "common.h"
#include "m2c_macros.h"

void func_00370A60(s32, s32, s32, s32, s32, s32);

s32 func_003709E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_a0;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x40);
    var_a0 = 0;
    if (M2C_FIELD(temp_s0, s32 *, 4) != 0) {
        if (M2C_FIELD(temp_s0, s32 *, 8) != 0) {
            func_00370A60((s32) temp_s0, arg1, arg2, arg3, arg4, arg5);
            var_a0 = 1;
            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x118) - M2C_FIELD(temp_s0, s32 *, 0xAC));
            M2C_FIELD(temp_s0, s32 *, 4) = 0;
        }
    }
    return var_a0;
}
