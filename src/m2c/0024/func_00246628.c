#include "common.h"
#include "m2c_macros.h"

s32 func_00249F10(s32);
s32 func_0024B240(s32, s128, s32, s128);
extern M2C_UNK D_0048CC70[];
extern s128 D_0051A1E0[];
extern s128 D_0051A1F0[];

u8 func_00246628(s32 arg0) {
    void *base_D_0048CC70;
    s8 *var_s0;
    s128 *var_v0;
    s32 var_s1;

    base_D_0048CC70 = D_0048CC70;
    var_s0 = base_D_0048CC70;
    var_s0 = base_D_0048CC70;
    var_s1 = arg0 & 0xFFFF;
    if (func_00249F10((s32) base_D_0048CC70) != 1) {
        goto block_9;
    }
    if (var_s1 == 0) {
        goto block_3;
    }
    goto block_6;
block_3:
    var_v0 = (void *)D_0051A1E0;
    goto block_7;
block_6:
    var_v0 = (void *)D_0051A1F0;
block_7:
    func_0024B240((s32) base_D_0048CC70, *var_v0, 6, 0);
    return;
block_9:
    return;
}
