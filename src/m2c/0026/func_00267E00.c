#include "common.h"

s32 func_00249F10(s32);
s32 func_0024B318(s32, s128, s128);
void func_0026B2F8(s32);
extern s128 D_0051D0C0[];

void func_00267E00(s32 arg0) {
    s32 var_s0;
    s32 var_s1;

    var_s0 = arg0 + 0x10;
    var_s1 = 7;
    do {
        if (func_00249F10(var_s0) != 0) {
            func_0024B318(var_s0, D_0051D0C0[0], 0);
            func_0026B2F8(var_s0);
        }
        var_s1 -= 1;
        var_s0 += 0x10;
    } while (var_s1 >= 0);
}
