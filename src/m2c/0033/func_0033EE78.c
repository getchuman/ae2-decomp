#include "common.h"
#include "m2c_macros.h"

s128 func_00238590(s32);
s32 func_00249F10(s32);
s32 func_0026F598(s32);
void func_0032F078(s32);
void func_0033C1B8(s32, s32);

s128 func_0033EE78(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = arg1 + 0x400;
    temp_v0 = M2C_FIELD(arg1, s32 *, 0x4F4);
    if (temp_v0 > 0) {
        func_0026F598(temp_v0);
    }
    if (func_00249F10(temp_s1) != 0) {
        func_00238590(temp_s1);
    }
    func_0032F078(arg1 + 0x3E0);
    func_0033C1B8(arg0, arg1);
    return 0;
}
