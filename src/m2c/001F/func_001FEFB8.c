#include "common.h"
#include "m2c_macros.h"

void func_001FEF50(s32);

s32 func_001FEFB8(s32 arg0, s32 arg1) {
    s32 (*temp_v0)(void *);
    s32 temp_v0_2;
    s32 var_s1;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x104);
    if (temp_s0 != NULL) {
        temp_v0 = M2C_FIELD(temp_s0, s32 (**)(void *), 0x10C);
        var_s1 = 1;
        if (temp_v0 != NULL) {
            temp_v0_2 = temp_v0(temp_s0);
            M2C_FIELD(temp_s0, s32 (**)(void *), 0x10C) = NULL;
            var_s1 = temp_v0_2;
        }
        if (((u32) (var_s1 - 2) < 2U) || (var_s1 = M2C_FIELD(temp_s0, s32 (**)(void *, s32), 0x110)(temp_s0, arg1), M2C_FIELD(temp_s0, s32 *, 0x134) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x134) + 1), (((u32) (var_s1 - 2) < 2U) != 0))) {
            func_001FEF50(arg0);
        }
        return var_s1;
    }
    return 0;
}
