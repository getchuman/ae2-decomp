#include "common.h"

void func_002F9B88(s32, s32);
s32 func_00359478(s32);
extern s32 D_00535BF8;

u16 func_00318C00(void) {
    s32 value1;
    s32 var_a0;
    void *var_a1;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;

    var_s3 = D_00535BF8;
    var_s1 = 0;
    var_s2 = var_s3 + 0x680;
    do {
        var_a1 = var_s0 = 0;
loop_2:
        var_a1 = var_s0;
        func_002F9B88(var_s1, var_a1);
        var_s0 += 1;
        if (5 > var_s0) {
            goto loop_2;
        }
        var_s1 += 1;
    } while (2 > var_s1);
    var_s1 = 9;
    var_a0 = var_s2 + 0x3C0;
    do {
        var_s2 += 0x680;
        func_00359478(var_a0);
        var_a0 = var_s2 + 0x3C0;
        var_s1 -= 1;
    } while (var_s1 >= 0);
    value1 = (var_s3 + 0x3C0);
    func_00359478(value1);
}
