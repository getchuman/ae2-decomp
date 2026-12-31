#include "common.h"
#include "m2c_macros.h"

void func_0033A298(s32, s32, s128);

s128 plat_message54(s32 arg0, s32 arg1, s128 arg2) {
    if ((M2C_FIELD(arg1, f32 *, 0x3E0) != 0.0f) && (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x10)) {
        if (M2C_FIELD(arg1, f32 *, 0x3E8) <= 0.3f) {
            func_0033A298(arg0, arg1, arg2);
        }
    } else {
        func_0033A298(arg0, arg1, arg2);
    }
    return 0;
}
