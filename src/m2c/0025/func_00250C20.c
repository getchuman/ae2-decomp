#include "common.h"

void func_00250700(s32);
s128 func_0026B328(s32);

s8 func_00250C20(s32 arg0) {
    s32 var_s1;
    u32 var_s0;
    s32 var_a0;

    var_s0 = arg0 + 0x3A820;
    var_a0 = var_s0;
    for (var_s1 = 0; var_s1 < 5; var_s1++) {
        func_00250700(var_a0);
        var_s0 += 0x40;
        var_a0 = var_s0;
    }
    func_0026B328((arg0 + 0x3A810));
}
