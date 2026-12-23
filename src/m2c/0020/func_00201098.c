#include "common.h"
#include "m2c_macros.h"

void func_00200F30(s32, s32);
extern s32 D_005365D8;

void func_00201098(void) {
    s32 var_a0;
    s32 var_s0;

    var_s0 = D_005365D8;
    if (var_s0 != 0) {
        var_a0 = var_s0;
        do {
            func_00200F30(var_a0, 0);
            var_s0 = M2C_FIELD(var_s0, s32 *, 0x28);
            var_a0 = var_s0;
        } while (var_s0 != 0);
    }
}
