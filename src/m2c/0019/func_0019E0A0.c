#include "common.h"

s32 func_00192CB0(s128);
s32 func_001B7D60(s32, s32);
s32 func_001B7D80(s32);
void func_001B7DA0(s32, s128);
s128 func_001B7E10(s32);
s128 func_002C3280(s32);
s32 func_002C32D0(void);
extern s8 D_003B20B1[];
extern s32 D_003E0664[];

void func_0019E0A0(void) {
    s128 temp_a1;
    s128 temp_s2;
    s32 var_s0;
    s32 var_s1;
    temp_s2 = func_002C3280(D_003E0664[0]);
    var_s0 = func_002C32D0();
    if (D_003B20B1[0] == 0) {
        goto block_6;
    }
    func_001B7DA0(3, temp_s2);
    if (func_00192CB0(func_001B7E10(3)) != 0) {
        goto block_6;
    }
    for (var_s1 = 0; var_s1 < 2; var_s1++) {
        temp_a1 = ((s128 *) var_s0)[var_s1];
        func_001B7DA0(3, temp_a1);
        func_001B7D80(3);
    }
    func_001B7DA0(3, temp_s2);
    func_001B7D60(3, 1);
    return;
block_6:
    return;
}
