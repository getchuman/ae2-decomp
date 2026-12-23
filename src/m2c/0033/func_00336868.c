#include "common.h"

s32 func_00336868(s32 arg0, s32 arg1, u32 arg2) {
    s128 *temp_a1;
    s128 *temp_v1_2;
    s128 temp_a0;
    s32 temp_v1;
    s32 var_a3;
    u32 temp_t0;

    temp_t0 = arg2 >> 4;
    var_a3 = 0;
    if (temp_t0 != 0) {
        do {
            temp_v1 = var_a3 * 0x10;
            temp_v1_2 = temp_v1 + arg0;
            var_a3 += 1;
            temp_a1 = temp_v1 + arg1;
            temp_a0 = *temp_v1_2;
            *temp_v1_2 = *temp_a1;
            *temp_a1 = temp_a0;
        } while (var_a3 < (s32) temp_t0);
    }
}
