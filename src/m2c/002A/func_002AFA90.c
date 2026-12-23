#include "common.h"
#include "m2c_macros.h"

void func_002710C8(s32, s32, s128);
s32 func_0029BBC8(s32, u16);
void func_0029BDD8(s32, u32, s32, s32, f32);

s32 func_002AFA90(s32 arg0) {
    func_0029BBC8(arg0, 7);
    func_0029BDD8(arg0, 0xF, 1, 2, 1.3f);
    func_002710C8(-2, 1, M2C_FIELD(arg0, s128 *, 0x8A0));
    return 0;
}
