#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0053C040[];

void func_00193998(void) {
    void *base_D_0053C040 = D_0053C040;
    s32 var_v1;
    s32 *var_v0;

    var_v0 = 8 + base_D_0053C040;
    var_v1 = 2;
loop_1:
    var_v1 -= 1;
    *var_v0 = 0;
    var_v0 = (s32 *)((s8 *)var_v0 - 4);
    if (var_v1 >= 0) {
        goto loop_1;
    }
    return;
}
