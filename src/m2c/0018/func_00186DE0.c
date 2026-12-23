#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00186AF8();
M2C_UNK func_0019B9B0(s32);
extern s32 D_00534450;

void func_00186DE0(void) {
    s32 var_v1;

    var_v1 = D_00534450;
    var_v1 += 1;
    D_00534450 = var_v1;
    if (var_v1 == 2) {
        func_00186AF8();
        var_v1 = D_00534450;
    }
    if (var_v1 >= 0xA) {
        func_0019B9B0(0);
    }
}
