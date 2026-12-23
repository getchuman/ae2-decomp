#include "common.h"

s32 func_00249F10(s32);
void func_0026B328(s32);
void func_0026CD08(s32);

void func_0025F400(s32 arg0) {
    s32 temp_a0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;

    var_s1 = arg0 + 0x1A0;
    var_s0 = arg0 + 0x200;
    var_s3 = arg0 + 0x2D0;
    var_s2 = arg0 + 0x270;
    var_s4 = arg0 + 0x330;
    var_s5 = 0;
loop_1:
    if (func_00249F10(var_s1) == 0) {
        goto block_3;
    }
    func_0026CD08(var_s1);
block_3:
    if (func_00249F10(var_s0) == 0) {
        goto block_5;
    }
    func_0026CD08(var_s0);
block_5:
    temp_a0 = var_s2;
    var_s2 += 0x10;
    func_0026B328(temp_a0);
    func_0026B328(var_s3);
    var_s5 += 1;
    func_0026B328(var_s4);
    var_s3 += 0x10;
    var_s4 += 0x10;
    var_s0 += 0x10;
    var_s1 += 0x10;
    if (var_s5 < 6) {
        goto loop_1;
    }
    return;
}
