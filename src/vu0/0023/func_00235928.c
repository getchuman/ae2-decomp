#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00235928(s32 arg0, s32 arg1) {
    f32 temp_f1;
    f32 temp_f1_2;
    s128 temp_v0_2;

    if (M2C_FIELD(arg1, s32 *, 0x24) == 1) {
        goto block_2;
    }
    temp_f1 = M2C_FIELD(arg1, f32 *, 0x70);
    goto block_5;
block_2:
    M2C_FIELD(arg1, s8 *, 0xC5) = 0;
    M2C_FIELD(arg1, s128 *, 0x70) = vec_set(100.0f, 1.0f, 0.0f, 0.0f);
    temp_v0_2 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    M2C_FIELD(arg1, f32 *, 0xA0) = 0.0f;
    M2C_FIELD(arg1, s128 *, 0x50) = temp_v0_2;
    return;
block_5:
    M2C_FIELD(arg1, s8 *, 0xC5) = 1;
    temp_f1_2 = temp_f1 + ((1.0f - temp_f1) * 0.1f);
    M2C_FIELD(arg1, f32 *, 0x70) = temp_f1_2;
    M2C_FIELD(arg1, f32 *, 0xA0) = (f32) (128.0f / temp_f1_2);
    return;
}

void func_002359C8(s32, s32);
void func_00235AD0(s32, s32);
void func_00235E30(s32, s32);
void func_00235EC8(s32, s32);

void func_00236338(s32 arg0, s32 arg1) {
    s32 temp_v1_2;
    s32 var_v0;
    s8 temp_v1;
    temp_v1 = M2C_FIELD(arg1, s8 *, 0xC7);
    if (temp_v1 != 0) {
        goto block_12;
    }
    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x40);
    var_v0 = temp_v1_2 & 4;
    if (temp_v1_2 != 0) {
        goto block_3;
    }
    func_00235AD0(arg0, arg1);
    var_v0 = M2C_FIELD(arg0, s32 *, 0x40) & 4;
block_3:
    if (var_v0 == 0) {
        goto block_6;
    }
    func_002359C8(arg0, arg1);
    goto block_8;
block_6:
    if (!(M2C_FIELD(arg0, s32 *, 0x40) & 8)) {
        goto block_9;
    }
    func_00235928(arg0, arg1);
block_8:
block_9:
    if ((M2C_FIELD(arg0, s32 *, 0x40) & 1) == 0) {
        goto block_21;
    }
    func_00235EC8(arg0, arg1);
    goto block_21;
block_12:
    if (temp_v1 != 2) {
        if (temp_v1 >= 3) {
            goto block_16;
        }
        if (temp_v1 != 1) {
            goto block_21;
        block_16:
            if (temp_v1 != 3) {
                goto block_21;
            }
            goto block_20;
        }
        func_002359C8(arg0, arg1);
        goto block_21;
    }
    func_00235928(arg0, arg1);
    goto block_21;
block_20:
    func_00235EC8(arg0, arg1);
block_21:
    func_00235E30(arg0, arg1);
    return;
}
