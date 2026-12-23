#include "common.h"
#include "m2c_macros.h"

s32 func_001B35E0(void);
void func_002467C8(u16);
s32 func_0029BBC8(s32, s32);
s32 func_002C3258(s32);

s32 func_002C4070(void) {
    s32 temp_v0;

    temp_v0 = func_002C3258(0);
    M2C_FIELD(temp_v0, u8 *, 0x372) = 1;
    M2C_FIELD(temp_v0, s32 *, 0x10C4) = 0x4A;
    M2C_FIELD(temp_v0, s8 *, 0x37C) = 1;
    M2C_FIELD(temp_v0, s8 *, 0x10C3) = 1;
    M2C_FIELD(temp_v0, s128 *, 0x8F0) = 0;
    func_0029BBC8((s32) temp_v0, 0x31);
    func_002467C8(1);
    func_001B35E0();
}
