#include "common.h"
#include "m2c_macros.h"

void func_00238348(s32, s128, s128, s128);
extern M2C_UNK D_005191A0[];
extern M2C_UNK D_005191B0[];

s32 func_00238468(s32 arg0, s128 arg1) {
    u8 sp[0x10];
    func_00238348((s32) sp, arg1, M2C_FIELD((void *)D_005191A0, s128 *, 0), M2C_FIELD((void *)D_005191B0, s128 *, 0));
    M2C_FIELD(arg0, s64 *, 0) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD(arg0, s64 *, 8) = M2C_FIELD(sp, s64 *, 0x8);
    return arg0;
}
