#include "common.h"
#include "m2c_macros.h"

s32 func_0037C470(s32, s32, s32);
s32 func_0037C660(s32, s32);

s32 func_0037C5F0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = func_0037C660(arg1, arg2);
    if (temp_v0 != -1) {
        func_0037C470(arg0, arg2, M2C_FIELD(arg1, s32 *, 4));
    }
    return temp_v0;
}
