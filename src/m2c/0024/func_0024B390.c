#include "common.h"
#include "m2c_macros.h"

s32 func_0024B240(s32, s128, s32, s128);

void func_0024B390(void *arg0, void *arg1) {
    u8 sp[0x10];

    M2C_FIELD(sp, s64 *, 0x0) = M2C_FIELD(arg0, s64 *, 0);
    M2C_FIELD(sp, s64 *, 0x8) = M2C_FIELD(arg0, s64 *, 8);
    func_0024B240((s32) sp, M2C_FIELD(arg1, s128 *, 0), M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(arg1, s128 *, 0x20));
}
