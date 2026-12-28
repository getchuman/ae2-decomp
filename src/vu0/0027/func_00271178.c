#include "common.h"
#include "mmi.h"
#include "globals/D_004D08F0.h"

void func_00271178(s128 arg0) {
    s128 var_a0;

    var_a0 = arg0;
    if (vec_is_zero(var_a0) != 0) {
        var_a0 = vec_words(0xE, 0x25, 0x50, 0x80);
    }
    D_004D08F0.unkE0 = var_a0;
}
