#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0024A138();
M2C_UNK func_002CFC58();
s32 func_003021A8();
M2C_UNK func_00302360();

s32 func_002D3DA0(void *arg0) {
    s32 temp_s0;
    s32 temp_v0;
    void *temp_s2;

    func_002CFC58(arg0);
    temp_s0 = M2C_FIELD(arg0, s32 *, 0x734);
    temp_s2 = temp_s0 + 0x500;
    func_0024A138(temp_s2);
    func_0024A138(temp_s0 + 0x510);
    temp_v0 = func_003021A8(M2C_FIELD(arg0, s32 *, 0x3F0), -1, 1);
    M2C_FIELD(temp_s2, s32 *, 0x20) = temp_v0;
    func_00302360(arg0, temp_v0);
    M2C_FIELD(arg0, s32 *, 0x73C) = 0;
    return 0;
}
