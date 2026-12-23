#include "common.h"
#include "m2c_macros.h"

void func_00101EF0(s32, s128, s128, s32, s32);
void func_001027E0(s32, s128, s32);
void func_00122020(s32, s32, s32, s128, s32);
s32 func_00122068(s32, s128);
void func_001E0D18(s32, s32);
s32 func_001E26B8(s32, s128, s128, s32);
void func_001E2728(s32);
s32 func_001E2768(s32, s32);
s128 func_001E27C0(s32, s32, s32);
void func_001E32E0(s32, s32);
s32 func_001FE5C0(s32);
s32 func_001FE630(s32);
s32 func_001FE638(s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32);
s32 func_001FE688(s32);
s32 func_001FE930(s32);
s32 func_001FEE50(s32);
s32 func_001FEE60(s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s32 func_001FF0C8(s32, s32);
s128 func_00207D60(s32);

s32 func_00122828(s32 arg0, s32 arg1) {
    u8 sp[0x20];
    s128 temp_v0_2;
    s128 temp_v0_3;
    s128 temp_v0_4;
    s32 temp_fp;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s4;
    s32 var_v0;

    temp_v0 = func_001FEE50(arg0);
    M2C_FIELD(sp, s32 *, 0x10) = func_001FE688(temp_v0);
    temp_s0 = func_001FEE60(arg0);
    temp_s7 = func_001FE5C0(temp_v0);
    temp_s6 = func_001FE678(temp_v0);
    temp_fp = func_001FE660(temp_v0);
    if (arg1 & 3) {
        var_v0 = 2;
        if (func_001FEEA8(arg0) != 0) {
            goto block_2;
        }
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return var_v0;
    }
block_2:
    var_v0 = 3;
    if (temp_s0 == 0) {
        if (func_001FEEA8(arg0) == 0) {
            var_s4 = 0;
            temp_s2 = func_001FE630(temp_v0);
            var_s0 = func_001FE638(temp_v0);
            temp_v0_2 = func_00207D60(temp_s6);
            M2C_FIELD(sp, s128 *, 0x0) = 0;
            if (temp_s2 != 0) {
                var_s4 = func_001E26B8(temp_s2, temp_v0_2, M2C_FIELD(temp_s7, s128 *, 0), 0);
                func_001FF0C8(func_001FE930(temp_v0), var_s4);
                temp_s0_2 = func_001E2768(var_s4, (s32) sp);
                var_s0 = (func_00122068(temp_v0, M2C_FIELD(sp, s128 *, 0x0)) != 0) ? 0 : temp_s0_2;
            }
            if (var_s0 != 0) {
                func_00122020(arg0, temp_s2, var_s0, M2C_FIELD(sp, s128 *, 0x0), 1);
            } else if (arg1 & 0x20) {
                temp_v0_3 = func_001E27C0(var_s4, temp_s2, 6);
                M2C_FIELD(sp, s128 *, 0x0) = temp_v0_3;
                func_001027E0(arg0, temp_v0_3, temp_s2);
            } else {
                temp_v0_4 = func_001E27C0(var_s4, temp_s2, 6);
                M2C_FIELD(sp, s128 *, 0x0) = temp_v0_4;
                func_00101EF0(arg0, temp_v0_4, 0, temp_s2, 1);
            }
            if (var_s4 != 0) {
                func_001E2728(var_s4);
            }
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            return func_00122828(arg0, arg1);
        }
        func_001E0D18(M2C_FIELD(sp, s32 *, 0x10), 3);
        func_001E32E0(temp_fp, 1);
        var_v0 = 1;
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
