#include "common.h"
#include "m2c_macros.h"

void cbEnumGWinEnumByGroup(s32, s32);
void func_0024A2D0(s32, s32);

void func_0024A2A0(s32 arg0, s32 arg1, s128 arg2) {
    u8 sp[0x20];

    M2C_FIELD(sp, s32 *, 0x10) = arg0;
    M2C_FIELD(sp, s32 *, 0x14) = arg1;
    M2C_FIELD(sp, s128 *, 0x0) = arg2;
    func_0024A2D0((s32) cbEnumGWinEnumByGroup, (s32) sp);
}
