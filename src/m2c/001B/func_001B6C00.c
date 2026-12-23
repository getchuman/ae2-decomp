#include "common.h"
#include "m2c_macros.h"

void func_00381C20(s32, s32);
void func_00382090(s32, s32);

void func_001B6C00(s32 arg0, s128 arg1, s128 arg2) {
    u8 sp[0x20];

    M2C_FIELD(sp, s128 *, 0x10) = arg1;
    M2C_FIELD(sp, s128 *, 0x0) = arg2;
    func_00381C20(M2C_FIELD(arg0, s32 *, 0), (s32) sp);
    func_00382090(M2C_FIELD(arg0, s32 *, 0), (s32) (sp + 0x10));
}
