#include "common.h"

void func_0026ECF8(s32);
extern s8 D_005D65B0[];

void func_0026ED60(s32 arg0) {
    s32 var_s0;
    s8 *var_s1;

    var_s0 = 0;
    var_s1 = (void *)D_005D65B0;
    do {
        if ((var_s0 != arg0) && (*var_s1 != 0)) {
            func_0026ECF8(var_s0);
        }
        var_s0 += 1;
        var_s1 = (s8 *)((s8 *)var_s1 + 0x50);
    } while (var_s0 < 2);
}
