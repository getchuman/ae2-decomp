#include "common.h"
#include "m2c_macros.h"

s32 func_001B7718(s128, s32, f32);
void func_0037D828(s32, s32, s32);

void func_001B7C98(s32 arg0, s128 arg1, f32 fparg0) {
    u8 sp[0x10];
    if (arg0 >= 0) {
        func_001B7718(arg1, (s32) sp, fparg0);
        func_0037D828(arg0, M2C_FIELD(sp, s32 *, 0x0), M2C_FIELD(sp, s32 *, 0x4));
    }
}
