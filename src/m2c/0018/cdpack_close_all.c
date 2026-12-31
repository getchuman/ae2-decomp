#include "common.h"

void cdpack_close(s32);

void cdpack_close_all(void) {
    s32 var_a0;
    s32 var_s0;

    var_s0 = 0;
    var_a0 = 0;
    do {
        var_a0 = var_s0;
        var_s0 += 1;
        cdpack_close(var_a0);
    } while (var_s0 < 8);
}
