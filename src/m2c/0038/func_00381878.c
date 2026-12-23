#include "common.h"

s32 func_00381450(s32, s32);
s32 func_00389CC8(s32, s32, s32, s32);

s32 func_00381878(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a2;
    s32 temp_s1;

    temp_s1 = func_00381450(arg0, arg1);
    temp_a2 = func_00381450(arg0, arg2);
    if ((temp_s1 != 0) && (temp_a2 != 0)) {
        return func_00389CC8(arg0, temp_s1, temp_a2, *(s32 *)arg0);
    }
    return 0;
}
