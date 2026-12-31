#include "common.h"
#include "mmi.h"
#include "camera.h"

void func_00271178(s128 arg0) {
    s128 var_a0;

    var_a0 = arg0;
    if (vec_is_zero(var_a0) != 0) {
        var_a0 = vec_words(0xE, 0x25, 0x50, 0x80);
    }
    D_004D08F0.unkE0.v = var_a0;
}
