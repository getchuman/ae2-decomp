#include "common.h"
#include "m2c_macros.h"

void func_003886E8(s32, s32, s32, s32, s32);

s32 func_003888F8(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp[0x10];
    func_003886E8(arg0, (s32) sp, 4, arg1, arg2);
    return M2C_FIELD(sp, s32 *, 0x0);
}
