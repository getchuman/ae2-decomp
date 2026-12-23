#include "common.h"
#include "m2c_macros.h"

void func_0024A138(s32);
void func_002CFC58(s32);
s32 func_003021A8(s32, s32, s32);
void func_00302360(s32, s32);

s32 func_002D1E38(s32 arg0) {
    s32 value1;
    s32 temp_v0;
    s32 temp_s2;
    s32 temp_s0;

    func_002CFC58(arg0);
    temp_s0 = M2C_FIELD(arg0, s32 *, 0x734);
    temp_s2 = temp_s0 + 0x2E0;
    func_0024A138(temp_s2);
    func_0024A138(temp_s0 + 0x2F0);
    func_0024A138(temp_s0 + 0x300);
    value1 = M2C_FIELD(arg0, s32 *, 0x3F0);
    temp_v0 = func_003021A8(value1, -1, 1);
    M2C_FIELD(temp_s2, s32 *, 0x30) = temp_v0;
    func_00302360(arg0, temp_v0);
    M2C_FIELD(arg0, s32 *, 0x9BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x73C) = 0;
    return 0;
}
