#include "common.h"
#include "m2c_macros.h"

void func_001E75C8(s32, s32);

s128 func_001E7610(s32 arg0, s32 arg1) {
    func_001E75C8(arg0, arg1);
    return M2C_FIELD(arg0, s128 (**)(s32), 0x1F0)(arg0);
}
