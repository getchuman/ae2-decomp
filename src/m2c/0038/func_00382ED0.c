#include "common.h"
#include "m2c_macros.h"

s32 func_00382E08(s32, s32, s32);
s32 func_0038AF38(s32, s32, s32, s32);
extern M2C_UNK D_00536090[];

s32 func_00382ED0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 sp[0x120];
    s32 var_a3;

    var_a3 = arg3;
    if (var_a3 == 0) {
        var_a3 = (s32) (void *)D_00536090;
    }
    func_0038AF38((s32) sp, arg1, arg2, var_a3);
    return func_00382E08(arg0, (s32) sp, *(s8 *)arg1 == 0x1B);
}
