#include "common.h"

s32 func_0031BB20(s32 arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;

    var_a0 = arg0;
    var_a1 = arg1;
    temp_v1 = var_a1;
    if (var_a1 < var_a0) {
        var_a1 = var_a0;
        var_a0 = temp_v1;
    }
    return (((var_a0 * 0xA) - ((s32) ((var_a0 * var_a0) - var_a0) / 2)) + (var_a1 - var_a0)) - 1;
}
