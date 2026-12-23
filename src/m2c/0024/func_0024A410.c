#include "common.h"
#include "m2c_macros.h"

void func_0024A2D0(s32, s32);
void func_0024A360(s32, s32);

void func_0024A410(s128 arg0, s32 arg1, s128 arg2) {
    u8 sp[0x30];

    M2C_FIELD(sp, s128 *, 0x0) = arg0;
    M2C_FIELD(sp, s32 *, 0x10) = arg1;
    M2C_FIELD(sp, s128 *, 0x20) = arg2;
    func_0024A2D0((s32) func_0024A360, (s32) sp);
}
