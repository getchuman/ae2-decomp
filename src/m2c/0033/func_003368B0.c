#include "common.h"

void func_003368B0(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_a0;
    s32 *temp_v1_2;
    s32 temp_a1;
    void *temp_v1;
    s32 var_a3;
    u32 temp_t0;

    temp_t0 = (u32) arg2 >> 2;
    var_a3 = 0;
    if (temp_t0 == 0) {
        return;
    }
    do {
        temp_v1 = var_a3 * 4;
        var_a3 += 1;
        temp_v1_2 = arg0 + temp_v1;
        temp_a0 = temp_v1 + arg1;
        temp_a1 = *temp_v1_2;
        *temp_v1_2 = *temp_a0;
        *temp_a0 = temp_a1;
    } while (var_a3 < (s32) temp_t0);
}
