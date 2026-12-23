#include "common.h"

void func_001ABF90(u32);

void *func_001AC0F0(void) {
    s32 var_s0;
    void *var_a0;

    var_a0 = var_s0 = 0;
    do {
        var_a0 = var_s0;
        var_s0 += 1;
        func_001ABF90(var_a0);
    } while (0x10 > var_s0);
}
