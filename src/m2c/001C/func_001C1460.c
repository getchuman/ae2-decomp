#include "common.h"
#include "m2c_macros.h"

void func_0024A150(s32);
extern M2C_UNK D_0054A8D0[];

void func_001C1460(void) {
    u8 sp[0x10];
    s8 *var_s0;

    var_s0 = (void *)D_0054A8D0;
    var_s0 = (void *)D_0054A8D0;
    M2C_FIELD((void *)D_0054A8D0, s32 *, 0x48) = 0x64;
    M2C_FIELD((void *)D_0054A8D0, s32 *, 0x4C) = 0;
    M2C_FIELD((void *)D_0054A8D0, s32 *, 0x50) = 0;
    func_0024A150((s32) sp);
    M2C_FIELD((void *)D_0054A8D0, s64 *, 0x70) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD((void *)D_0054A8D0, s64 *, 0x78) = M2C_FIELD(sp, s64 *, 0x8);
}
