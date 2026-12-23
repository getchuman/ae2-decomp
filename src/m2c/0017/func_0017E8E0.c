#include "common.h"
#include "m2c_macros.h"

s32 func_001D3CE0(s128, s128, s32, s32, s32, s32);

s128 func_0017E8E0(s128 arg0, s128 arg1) {
    u8 sp[0x20];
    s128 var_v0;
    if (func_001D3CE0(arg0, arg1, (s32) sp, (s32) (sp + 0x10), 7, 0) != 0) {
        return M2C_FIELD(sp, s128 *, 0x10);
    }
    return 0;
}
