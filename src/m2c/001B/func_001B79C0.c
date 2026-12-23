#include "common.h"
#include "m2c_macros.h"

s32 func_001B78F0();
M2C_UNK func_0037D828();

s32 func_001B79C0(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_001B78F0(arg0);
    var_v0 = -1;
    if (temp_v0 >= 0) {
        func_0037D828(temp_v0, 0x1000, 0x1000);
        var_v0 = temp_v0;
    }
    return var_v0;
}
