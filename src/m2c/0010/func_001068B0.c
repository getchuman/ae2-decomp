#include "common.h"
#include "m2c_macros.h"

void func_001E4540(s32);
s32 func_001FE670(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);

s32 func_001068B0(s32 arg0) {
    s32 temp_s0;
    void *temp_v0;

    temp_s0 = func_001FE670(func_001FEE50(arg0));
    temp_v0 = func_001FEE58(arg0);
    M2C_FIELD(temp_v0, s32 *, 0x30) = 0;
    M2C_FIELD(temp_v0, s128 *, 0x20) = 0;
    func_001E4540(temp_s0);
    return 0;
}
