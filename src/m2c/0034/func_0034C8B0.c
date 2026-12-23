#include "common.h"
#include "m2c_macros.h"

extern s32 D_00536750;

void func_0034C8B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_a2;
    s32 var_a1;
    void *var_v0;

    temp_a2 = arg1 + arg2;
    if (arg1 < temp_a2) {
        var_a1 = temp_a2 - arg1;
        var_v0 = (arg1 * 0xA) + D_00536750;
        do {
            var_a1 -= 1;
            M2C_FIELD(var_v0, s16 *, 0) = (s16) arg0;
            M2C_FIELD(var_v0, s16 *, 4) = (s16) arg3;
            var_v0 += 0xA;
        } while (var_a1 != 0);
    }
}
