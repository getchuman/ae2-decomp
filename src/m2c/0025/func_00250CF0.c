#include "common.h"

void func_002508A8(s32);

void func_00250CF0(s32 arg0) {
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;

    var_s0 = arg0 + 0x3A820;
    var_a0 = var_s0;
    for (var_s1 = 0; var_s1 < 5; var_s1++) {
        func_002508A8(var_a0);
        var_s0 += 0x40;
        var_a0 = var_s0;
    }
}
