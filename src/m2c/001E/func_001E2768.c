#include "common.h"
#include "m2c_macros.h"

s32 func_001E22F0(s32);
s32 func_001E2510(s32, s32);
void func_001E25C0(s32, s128, s32, s128, s32, s32);

s32 func_001E2768(void *arg0, s32 arg1) {
    u8 sp[0x220];
    func_001E25C0((s32) sp, M2C_FIELD(arg0, s128 *, 0x20), M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s128 *, 0x10), arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0xC0));
    do {

    } while (func_001E22F0((s32) sp) == 0);
    return func_001E2510((s32) sp, arg1);
}
