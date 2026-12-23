#include "common.h"
#include "m2c_macros.h"

void func_0024A138(s32);
void func_002CFC58(s32);
s32 func_003021A8(s32, s32, s32);
s8 func_00302360(s32, s32);

s32 func_002D0C38(s32 arg0) {
    s32 value1;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;

    func_002CFC58(arg0);
    var_s0 = arg0;
    var_s1 = M2C_FIELD(var_s0, s32 *, 0x734);
    var_s1 += 0x290;
    func_0024A138(var_s1);
    value1 = M2C_FIELD(var_s0, s32 *, 0x3F0);
    temp_v0 = func_003021A8(value1, -1, 1);
    M2C_FIELD(var_s1, u32 *, 0x10) = temp_v0;
    func_00302360(var_s0, temp_v0);
    M2C_FIELD(var_s0, s32 *, 0x9C4) = 0;
    M2C_FIELD(var_s0, s32 *, 0x9C8) = 0;
    M2C_FIELD(var_s0, u32 *, 0x73C) = 0;
    return 0;
}
