#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0053C040[];

void messages_forget(void) {
    void *base_D_0053C040 = D_0053C040;
    s32 *var_v0;
    s32 var_v1;

    var_v1 = 2;
    var_v0 = base_D_0053C040 + 8;
loop_1:
    var_v1 -= 1;
    *var_v0 = 0;
    var_v0 = (s32 *)((s8 *)var_v0 - 4);
    if (var_v1 >= 0) {
        goto loop_1;
    }
    return;
}
