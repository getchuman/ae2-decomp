#include "common.h"
#include "m2c_macros.h"

s32 func_001B7718(s128, s32, f32);
s32 func_001B78F0(s32);
void func_0037D828(s32, s32, s32);

s32 func_001B7A88(s32 arg0, s128 arg1, f32 fparg0) {
    u8 sp[0x10];
    s32 temp_v0;

    if (func_001B7718(arg1, (s32) sp, fparg0) != 0) {
        temp_v0 = func_001B78F0(arg0);
        if (temp_v0 >= 0) {
            func_0037D828(temp_v0, M2C_FIELD(sp, s32 *, 0x0), M2C_FIELD(sp, s32 *, 0x4));
            return temp_v0;
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return -1;
    }
    return -1;
}
