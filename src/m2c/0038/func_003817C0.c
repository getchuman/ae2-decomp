#include "common.h"

s32 func_00381450(s32, s32);
s32 func_00388358(s32);

s32 func_003817C0(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00381450(arg0, arg1);
    if (temp_v0 != 0) {
        return func_00388358(temp_v0);
    }
    return -2;
}
