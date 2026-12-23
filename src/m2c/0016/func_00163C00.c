#include "common.h"
#include "m2c_macros.h"

s32 func_00163788(s32, s128);
void func_00163B88(s32, s32, s32, s32);
s128 func_001C9B90(s128, s128, s128);

s128 func_00163C00(s32 arg0, s128 arg1) {
    u8 sp[0x20];

    func_00163B88(arg0, func_00163788(arg0, arg1), (s32) sp, (s32) (sp + 0x10));
    return func_001C9B90(M2C_FIELD(sp, s128 *, 0x0), M2C_FIELD(sp, s128 *, 0x10), arg1);
}
