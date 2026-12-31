#include "common.h"

void func_001AC180(s32);

void mode_norma_items_free(void) {
    s32 var_a0;
    s32 var_s0;

    var_s0 = 0;
    var_a0 = 0;
    do {
        var_a0 = var_s0;
        var_s0 += 1;
        func_001AC180(var_a0);
    } while (0x10 > var_s0);
}
