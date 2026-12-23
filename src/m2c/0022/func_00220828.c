#include "common.h"
#include "m2c_macros.h"

void func_0024A150(s32);

void func_00220828(void *arg0) {
    u8 sp[0x10];
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_0024A150((s32) sp);
    M2C_FIELD(arg0, s64 *, 0x20) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD(arg0, s64 *, 0x28) = M2C_FIELD(sp, s64 *, 0x8);
}
