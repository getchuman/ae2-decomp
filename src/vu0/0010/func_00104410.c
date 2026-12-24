#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_001DFE58(s32, s32);
s128 func_001E0950(s32, s32, s128);
void func_001E0D18(s32, s32);
void func_001E4528(s32);
s32 func_001FE628(s32) __attribute__((pure));
s32 func_001FE630(s32) __attribute__((pure));
void func_001FE640(s32, s32, s32);
s32 func_001FE668(s32) __attribute__((pure));
s32 func_001FE670(s32) __attribute__((pure));
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE688(s32) __attribute__((pure));
s32 func_001FE690(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure));
void func_001FEE68(s32, s32);
s32 func_001FEE70(s32) __attribute__((pure));
s32 func_002020C8(s32, s128, f32);
s32 func_00202290(s32, s128);
s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D68(s32, s128);
void func_00208668(s32);
s32 func_00208700(s32, s32) __attribute__((pure));

static inline s32 func_002020C8_a(s32 a0, s128 a1, f32 a2) {
    s32 r = func_002020C8(a0, a1, a2);
    do { } while (0);
    return r;
}

s32 func_00104410(s32 arg0) {
    s32 sp0;
    f32 temp_f0;
    s128 temp_v0_4;
    s32 temp_a0;
    s32 temp_fp;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_v0;

    loop_1:
    temp_v0 = func_001FEE50(arg0);
    sp0 = func_001FE688(temp_v0);
    temp_s6 = func_001FE668(temp_v0);
    temp_fp = func_001FE670(temp_v0);
    temp_s4 = func_001FEE58(arg0);
    temp_s3 = func_001FEE70(arg0);
    temp_s7 = func_001FE690(temp_v0);
    temp_s0 = func_001FEE60(arg0);
    temp_s5 = func_001FE678(temp_v0);
    if (temp_s0 != 0) {
        goto block_7;
    }
    temp_v0_2 = func_00208700(temp_s5, 0);
    if (temp_s3 < temp_v0_2) {
        goto block_4;
    }
    goto block_6;
    block_4:
    temp_f0 = 1.0f - ((((f32) temp_s3) + 1.0f) / ((f32) temp_v0_2));
    func_00207D68(temp_s5, vec_lerp(M2C_FIELD(temp_s4, s128 *, 0x20), M2C_FIELD(temp_s4, s128 *, 0x10), temp_f0 * temp_f0));
    func_001E0D18(sp0, 4);
    goto block_41;
    block_6:
    func_001FEE68(arg0, 1);
    goto loop_1;
    block_7:
    if (temp_s0 != 1) {
        goto block_27;
    }
    if (M2C_FIELD(temp_s4, s32 *, 0x48) & 4) {
        goto block_10;
    }
    goto block_23;
    block_10:
    temp_v0_3 = func_00208700(temp_s5, 1);
    if (temp_s3 >= temp_v0_3) {
        goto block_13;
    }
    goto block_41;
    block_13:
    temp_a0 = M2C_FIELD(temp_s4, s32 *, 0x44);
    if (temp_s3 < (temp_v0_3 + temp_a0)) {
        goto block_16;
    }
    goto block_19;
    block_16:
    func_00208668(temp_s5);
    goto block_41;
    block_19:
    if (temp_s3 >= (M2C_FIELD(temp_s4, s32 *, 0x40) + temp_a0)) {
        goto block_21;
    }
    goto block_41;
    block_21:
    func_001FEE68(arg0, 2);
    goto loop_1;
    block_23:
    if (temp_s3 < M2C_FIELD(temp_s4, s32 *, 0x40)) {
        goto block_41;
        block_25:
        func_001FEE68(arg0, 2);
        goto loop_1;
        block_27:
        var_v0 = 3;
        if (temp_s0 != 2) {
            return var_v0;
        }
        temp_s0_2 = M2C_FIELD(temp_s4, s32 *, 0);
        if (temp_s0_2 == 0) {
            goto block_36;
        }
        temp_v0_4 = func_00207D60(func_001FE678(temp_v0));
        if (func_002020C8_a(temp_s0_2, temp_v0_4, 3.0f) == 0) {
            goto block_31;
        }
        func_001FE640(temp_v0, temp_s0_2, 0);
        goto block_35;
        block_31:
        temp_s0 = func_001FE630(temp_v0);
        if (temp_s0 == 0) {
            goto block_35;
        }
        if (func_002020C8_a(temp_s0, temp_v0_4, 3.0f) != 0) {
            goto block_35;
        }
        temp_s0 = func_00202290(func_001FE628(temp_v0), temp_v0_4);
        if (temp_s0 == 0) {
            goto block_35;
        }
        func_001FE640(temp_v0, temp_s0, 0);
        block_35:
        block_36:
        func_001DFE58(temp_s6, -1);
        if (M2C_FIELD(temp_s4, s32 *, 0x48) & 4) {
            goto block_38;
        }
        return 2;
        block_38:
        func_001E4528(temp_fp);
        return 2;
        block_41:
        M2C_FIELD(temp_s4, s128 *, 0x30) = func_001E0950(temp_s5, temp_s7, M2C_FIELD(temp_s4, s128 *, 0x30));
        func_001E0D18(sp0, 4);
        var_v0 = 1;
        return var_v0;
    }
    goto block_25;
}
