#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00137AE0(s32, s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
void func_00139740(s32, s128);
void func_00139798(s32);
s32 func_0013D1E0(s32);
void func_0013D2D8(s32);
void func_0013D548(s32, s128);
void func_0017CA68(s32, s32);
s128 func_0028A338(void);
f32 func_0028A348(void);
void func_002C3A20(s32);
extern M2C_UNK D_004F2480[];
extern M2C_UNK D_004F2490[];

void func_0015CBA0(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_v1;
    s32 var_a1;

    temp_s0 = M2C_FIELD(arg1, s32 *, 0);
    if (func_0013D1E0(temp_s0) == 0) {
        goto block_3;
    }
    func_0017CA68(arg1 + 4, 9);
    return;
block_3:
    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
    if (temp_v1 == 1) {
        goto block_13;
    }
    if (temp_v1 < 2) {
        goto block_6;
    }
    goto block_9;
block_6:
    if (temp_v1 != 0) {
        return;
    block_9:
        if (temp_v1 != 2) {
            return;
        block_11:
            func_002C3A20(0);
            func_0013D548(temp_s0, M2C_FIELD((void *)D_004F2480, s128 *, 0));
            func_0013D548(temp_s0, M2C_FIELD((void *)D_004F2490, s128 *, 0));
            func_00139798(temp_s0);
            func_00139740(temp_s0, func_0028A338());
            func_00137CF8(temp_s0, M2C_FIELD(arg1, s128 *, 0x4D0), 1, 0xA);
            func_0013D2D8(temp_s0);
            var_a1 = M2C_FIELD(arg1, s32 *, 0x650);
            func_00137AE0(temp_s0, var_a1);
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
            return;
        block_13:
            if (func_00137DE8(temp_s0) != 0) {
                goto block_25;
            }
            func_00137CF8(temp_s0, M2C_FIELD(arg1, s128 *, 0x4E0), 1, 0xA);
            var_a1 = M2C_FIELD(arg1, s32 *, 0x664);
            func_00137AE0(temp_s0, var_a1);
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
            return;
        block_17:
            if (func_00137DE8(temp_s0) != 0) {
                goto block_23;
            }
            if (random_below(0x64) < 0x32) {
                goto block_20;
            }
            goto block_22;
        block_20:
            func_00137CD0(temp_s0, M2C_FIELD(arg1, s128 *, 0x4E0), 1);
            goto block_23;
        block_22:
            func_00137CD0(temp_s0, M2C_FIELD(arg1, s128 *, 0x4F0), 1);
            func_00137AE0(temp_s0, M2C_FIELD(arg1, s32 *, 0x648));
        block_23:
            func_00139740(temp_s0, func_0028A338());
            if (!(func_0028A348() <= 0.0f)) {
                goto block_25;
            }
            func_0017CA68(arg1 + 4, 0xE);
        block_25:
            return;
        }
        goto block_17;
    }
    goto block_11;
}
