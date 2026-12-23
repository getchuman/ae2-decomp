#include "common.h"
#include "m2c_macros.h"

s32 func_001DA6F8(s32);
s32 func_001DA8C8(s32);
void func_002096A8(s32);
void func_002096B0(s32);
s32 func_0020A598(s32, s32);

s32 func_0020A868(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_s1;
    s32 var_v0;

    var_s1 = 0;
    temp_v0 = M2C_FIELD(arg1, s32 *, 0x44);
    if (temp_v0 != 0) {
        var_v0 = func_001DA8C8(func_001DA6F8(temp_v0)) & 0x1000;
    } else {
        var_v0 = 1;
    }
    if (var_v0 != 0) {
        func_002096A8(M2C_FIELD(arg1, s32 *, 0x30));
        var_s1 = func_0020A598(arg1, M2C_FIELD(arg1, s32 *, 0x104));
        func_002096B0(M2C_FIELD(arg1, s32 *, 0x30));
    }
    return var_s1;
}
