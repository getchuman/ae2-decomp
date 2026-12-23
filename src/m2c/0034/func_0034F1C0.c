#include "common.h"
#include "m2c_macros.h"

void func_001C8658(s32, s32);
s32 func_001C87E8(s32);

void func_0034F1C0(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_001C87E8(0x13);
    M2C_FIELD(temp_v0, s64 *, 0) = (s64) (((s64) 0x10000000 << 32) | 0x8001);
    M2C_FIELD(temp_v0, s64 *, 8) = 0xE;
    temp_v0 = temp_v0 + 0x10;
    M2C_FIELD(temp_v0, s64 *, 0) = (s64) (((s64) arg0 << 0x20) | 0x3000008C);
    M2C_FIELD(temp_v0, s64 *, 8) = 0x4E;
    func_001C8658((s32) (temp_v0 + 0x10), 1);
}
