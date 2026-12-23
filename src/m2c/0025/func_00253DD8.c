#include "common.h"

void *func_00253B70(s32, s32);
void func_00253D08(s64, s32);
extern s32 D_004C4580[];

void func_00253DD8(s32 arg0, u32 arg1) {
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s2;
    s32 var_s2_2;

    if (D_004C4580[0] == 1) {
        return;
    }
    var_s0 = (arg1 * 0x2200) + arg0 + 0x37E80;
    var_a0 = var_s0;
    for (var_s2 = 0; var_s2 < 2; var_s2++) {
        func_00253B70(var_a0, arg1);
        var_s0 += 0xB0;
        var_a0 = var_s0;
    }
    var_s0_2 = (0x2200 * arg1) + arg0 + 0x37E80;
    var_a0_2 = var_s0_2;
    for (var_s2_2 = 0; var_s2_2 < 2; var_s2_2++) {
        func_00253D08(var_a0_2, arg1);
        var_s0_2 += 0xB0;
        var_a0_2 = var_s0_2;
    }
}
