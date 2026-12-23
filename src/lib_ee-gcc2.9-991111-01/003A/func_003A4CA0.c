#include "common.h"

s32 func_003A4CA0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;
    u32 temp_a2;
    u32 var_a3;

    var_a0 = arg0;
    var_a1 = arg1;
    temp_a2 = (u32) arg2 >> 2;
    var_a3 = 0;
    if (temp_a2 != 0) {
        do {
            temp_v1 = *(s32 *)var_a1;
            var_a3 += 1;
            var_a1 += 4;
            *(s32 *)var_a0 = temp_v1;
            var_a0 += 4;
        } while (var_a3 < temp_a2);
    }
    return 0;
}
