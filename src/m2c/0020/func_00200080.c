#include "common.h"
#include "m2c_macros.h"

extern void *D_005365C8;
extern void *D_005365CC;
extern void *D_005365D0;
extern void *D_005365D4;
extern s32 D_005365D8;
extern void *D_005365DC;
extern void *D_005365E0;

void func_00200080(void) {
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *var_v1;
    void *var_v1_2;
    void *var_v1_3;

    var_v1 = D_005365C8;
    var_a0 = 0x1FE;
loop_1:
    temp_v0 = var_v1 + 0x60;
    var_a0 -= 1;
    M2C_MEMBER(var_v1, void **, 0x50) = temp_v0;
    var_v1 = temp_v0;
    if (var_a0 >= 0) {
        goto loop_1;
    }
    var_a0_2 = 0x3E;
    var_v1_2 = D_005365D0;
    M2C_MEMBER(D_005365C8, s32 *, 0xBFF0) = 0;
    D_005365CC = D_005365C8;
loop_3:
    temp_v0_2 = var_v1_2 + 0x30;
    var_a0_2 -= 1;
    M2C_MEMBER(var_v1_2, void **, 0x28) = temp_v0_2;
    var_v1_2 = temp_v0_2;
    if (var_a0_2 >= 0) {
        goto loop_3;
    }
    var_a0_3 = 0x3E;
    var_v1_3 = D_005365DC;
    M2C_MEMBER(D_005365D0, s32 *, 0xBF8) = 0;
    D_005365D4 = D_005365D0;
    D_005365D8 = 0;
    do {
        temp_v0_3 = var_v1_3 + 0x1A0;
        var_a0_3 -= 1;
        M2C_MEMBER(var_v1_3, void **, 0x10) = temp_v0_3;
        var_v1_3 = temp_v0_3;
    } while (var_a0_3 >= 0);
    M2C_MEMBER(D_005365DC, s32 *, 0x6670) = 0;
    D_005365E0 = D_005365DC;
    return;
}
