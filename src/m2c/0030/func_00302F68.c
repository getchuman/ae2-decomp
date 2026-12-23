#include "common.h"

void func_00334FB0(s32, s128);
void func_00335058(s32);

void func_00302F68(s32 arg0) {
    s128 *var_s2;
    s32 *var_s1;
    s32 var_s0;
    s32 var_s3;

    var_s1 = arg0 + 0x950;
    var_s0 = arg0 + 0x830;
    var_s2 = arg0 + 0x960;
    var_s3 = 1;
    do {
        if (*var_s1 != 0) {
            func_00334FB0(var_s0, *var_s2);
            func_00335058(var_s0);
            *var_s1 = 0;
        }
        var_s3 -= 1;
        var_s2 = (s128 *)((s8 *)var_s2 + 0x10);
        var_s0 += 0x90;
        var_s1 = (s32 *)((s8 *)var_s1 + 4);
    } while (var_s3 >= 0);
}
