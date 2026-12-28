#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00111458(s128, s128);
void func_00112688(s32);
void func_00123838(s32, s128);
void func_00123F38(s32, s32);
void func_00124180(s32);
void func_00124340(s32);
void func_001DA620(s32, s128, s128);
s32 func_001E32C0(s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32);
s32 func_001FE690(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s128 func_00207D60(s32);
s128 func_00207D78(s32);
void *func_002087A8(s32);

s32 func_00112798(s32 arg0, s32 arg1) {
    s128 temp_s0_2;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s6;
    s32 var_s0;
    s32 var_s3;
    s32 var_v0;

loop_1:
    temp_s0 = func_001FEE50(arg0);
    temp_s5 = func_001FEE58(arg0);
    temp_s6 = func_001FE690(temp_s0);
    temp_s3 = func_001FEE60(arg0);
    temp_s4 = func_001FE678(temp_s0);
    temp_s2 = func_001FE660(temp_s0);
    if (M2C_FIELD(temp_s5, s32 *, 0x28) & 4) {
        func_00111458(mat_apply(func_002087A8(M2C_FIELD(temp_s6, s32 *, 0)), vec_unit_w()), M2C_FIELD(temp_s5, s128 *, 0x10));
        temp_s0_2 = func_00207D60(temp_s4);
        func_001DA620(M2C_FIELD(temp_s5, s32 *, 0x20), temp_s0_2, func_00207D78(temp_s4));
        return 2;
    }
    var_v0 = 3;
    if (temp_s3 == 0) {
        var_s0 = M2C_FIELD(temp_s5, s32 *, 0x24);
        var_s3 = 0;
        if (var_s0 == 0) {
            if (func_001FEEA8(arg0) == 0) {
                func_00123838(arg0, M2C_FIELD(temp_s5, s128 *, 0));
            }
            if (func_001E32C0(temp_s2) & 2) {
                var_s3 = 1;
                var_s0 = 6;
            } else if (func_001E32C0(temp_s2) & 4) {
                var_s3 = 1;
                var_s0 = 5;
            }
        } else if (var_s0 == 1) {
            if (func_001FEEA8(arg0) == 0) {
                func_00112688(arg0);
            }
            if (func_001E32C0(temp_s2) & 1) {
                var_s3 = 1;
                var_s0 = 7;
            }
        } else if (var_s0 == 5) {
            if (func_001FEEA8(arg0) == 0) {
                func_00123F38(arg0, 1);
            }
            var_s0 = 0;
        } else if (var_s0 == 6) {
            if (func_001FEEA8(arg0) == 0) {
                func_00124340(arg0);
            }
            var_s0 = 1;
        } else if (var_s0 == 7) {
            if (func_001FEEA8(arg0) == 0) {
                func_00124180(arg0);
            }
            var_s0 = 0;
        }
        func_001FEFB8(arg0, arg1 | var_s3);
        var_v0 = 1;
        if (func_001FEEA8(arg0) == 0) {
            M2C_FIELD(temp_s5, s32 *, 0x24) = var_s0;
            goto loop_1;
        }
        return var_v0;
    }
    return var_v0;
}
