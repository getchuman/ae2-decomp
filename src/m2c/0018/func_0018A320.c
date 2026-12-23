#include "common.h"

extern s32 *D_005344F0;

void func_0018A320(void) {
    s32 *var_v0;
    s32 var_v1;

    var_v0 = D_005344F0;
    var_v1 = 0x2BF;
    do {
        var_v1 -= 1;
        *var_v0 = 0;
        var_v0 = (s32 *)((s8 *)var_v0 + 0x90);
    } while (var_v1 >= 0);
}
