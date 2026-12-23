#include "common.h"

s32 func_00381450(s32, s32);
s32 func_00383F80(s32, s32);

s32 func_00381800(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a1;
    s32 temp_s2;

    temp_s2 = func_00381450(arg0, arg1);
    temp_a1 = func_00381450(arg0, arg2);
    if ((temp_s2 != 0) && (temp_a1 != 0)) {
        return func_00383F80(temp_s2, temp_a1);
    }
    return 0;
}
