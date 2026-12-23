#include "common.h"
#include "m2c_macros.h"

s32 func_003885F0(s32, s32);
u8 func_00388688(s64, s32, void *, s32, s32);

void func_003886E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 value3;
    s32 value2;
    void *var_s0;
    void *var_s1;
    s32 value1;

    if (arg4 != 0) {
        var_s1 = arg2 - 1;
        var_s0 = (arg1 + arg2) - 1;
        if (0 != arg2) {
            do {
                value3 = func_003885F0(arg0, arg3);
                M2C_FIELD(var_s0, u8 *, 0) = value3;
                var_s1 -= 1;
                var_s0 -= 1;
            } while (var_s1 != -1);
            return;
        }
        return;
    }
    func_00388688(arg0, arg3, arg1, arg2, arg4);
}
