#include "common.h"

s32 func_00249F10(s32);
void func_0025D908(s32, s32);
void func_0025D9A0(s32, s32);

void func_0025D6D8(s32 arg0) {
    s32 temp_a1;
    s32 temp_a1_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s1_2;
    for (var_s1 = 0; var_s1 < 32; var_s1++) {
        temp_a1 = ((s32) (arg0) + 0x3ad70 + var_s1 * 0x10);
        if (func_00249F10(((s32) (arg0) + 0x3ad70 + var_s1 * 0x10)) != 0) {
            func_0025D9A0(arg0, temp_a1);
        }
    }
    for (var_s1_2 = 0; var_s1_2 < 32; var_s1_2++) {
        temp_a1_2 = ((s32) (arg0) + 0x3af70 + var_s1_2 * 0x10);
        if (func_00249F10(((s32) (arg0) + 0x3af70 + var_s1_2 * 0x10)) != 0) {
            func_0025D908(arg0, temp_a1_2);
        }
    }
}
