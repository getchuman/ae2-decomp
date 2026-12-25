#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00238348(s32, s128, s128, s128);
s128 func_00238590(s32);
s32 func_002385D0(s32);
void func_00238A90(s32, s128);
s32 func_00249F10(s32);
s32 func_0024B318(s32, s128, s128);
extern s32 D_003B20E4[];
extern s128 D_00514AF0;
extern s128 D_00514B00;
extern s128 D_00514B10;
extern s128 D_00514B20;
extern s128 D_00514B30;
extern s128 D_00514B40;
extern s128 D_00514B50;
extern s128 D_00514B60;
extern s128 D_00514B70;
extern s128 D_00514B80;

s32 func_002195A0(s32 arg0, s32 arg1, s128 arg2) {
    u8 sp[0x10];
    s128 var_s0;
    s32 var_s1;

    var_s0 = arg2;
    if (M2C_FIELD(arg0, s8 *, 0x54C) == 1) {
        if (vec_equal(var_s0, D_00514AF0) != 0) {
            var_s0 = D_00514B00;
        }
        if (vec_equal(var_s0, D_00514B10) != 0) {
            var_s0 = D_00514B20;
        }
        if (vec_equal(var_s0, D_00514B30) != 0) {
            var_s0 = D_00514B40;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x520) = (s32) D_003B20E4[0];
    if (((s32) (vec_equal(M2C_FIELD(arg0, s128 *, 0x510), var_s0))) == 0) {
        var_s1 = arg0 + 0x500;
        if (func_00249F10(var_s1) != 0) {
            func_00238590(var_s1);
        }
        func_00238348((s32) sp, var_s0, vec_set(0.1f, 0.1f, 0.0f, 0.0f), vec_set(0.8f, 0.11f, 0.0f, 0.0f));
        M2C_FIELD(var_s1, s64 *, 0) = M2C_FIELD(sp, s64 *, 0x0);
        M2C_FIELD(arg0, s64 *, 0x508) = M2C_FIELD(sp, s64 *, 0x8);
        func_0024B318(var_s1, D_00514B50, D_00514B60);
        func_0024B318(var_s1, D_00514B70, (s128) 0);
        M2C_FIELD(arg0, s128 *, 0x510) = var_s0;
        func_00238A90(var_s1, D_00514B80);
    } else {
        var_s1 = arg0 + 0x500;
    }
    if (func_00249F10(var_s1) == 0) {
        return 1;
    }
    return func_002385D0(var_s1);
}
