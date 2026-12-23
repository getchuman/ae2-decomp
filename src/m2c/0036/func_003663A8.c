#include "common.h"
#include "m2c_macros.h"

void func_001C8658(s32, s32);
s32 func_001C87E8(s32);

void func_003663A8(s128 arg0) {
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_001C87E8(0x13);
    M2C_FIELD(temp_v0, s64 *, 0) = (s64) (((s64) 0x10000000 << 32) | 0x8001);
    M2C_FIELD(temp_v0, s64 *, 8) = 1;
    temp_v0 = temp_v0 + 0x10;
    M2C_FIELD(temp_v0, s128 *, 0) = arg0;
    func_001C8658((s32) (temp_v0 + 0x10), 1);
}
