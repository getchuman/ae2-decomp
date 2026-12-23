#include "common.h"
#include "m2c_macros.h"

void func_00137938(s32);
void *func_00137998(u32);
void func_00137AE0(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(void *);
u16 func_00137E30(s32, s32);
void func_00139740(s32, s128);
s32 func_0013D1E0(s32);
void func_0013D2D8(s32);
void func_0017CA68(s32, s32);
s128 func_0028A338(void);

void func_0014C0D0(s32 arg0, s32 arg1) {
    s32 value10;
    s32 value9;
    s128 value2;
    u16 value8;
    s32 value7;
    s32 value6;
    s32 value5;
    s32 value4;
    s32 value3;
    s32 value1;
    s32 temp_s0;
    s32 temp_v1;

    value5 = M2C_FIELD(arg1, u32 *, 0);
    temp_s0 = value5;
    if (0 == func_0013D1E0(temp_s0)) {
        goto block_3;
    }
    value10 = arg1 + 4;
    func_0017CA68(value10, 5);
    return;
block_3:
    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
    if (1 == temp_v1) {
        goto block_12;
    } else {
        if (temp_v1 < 2) {
            goto block_6;
        } else {
            goto block_9;
        }
    }
block_6:
    if (temp_v1 != 0) {
        goto block_18;
    } else {
        goto block_11;
    }
block_9:
    if (temp_v1 != 2) {
        goto block_18;
    } else {
        goto block_17;
    }
block_11:
    func_00137938(temp_s0);
    func_00137CF8(temp_s0, M2C_FIELD(arg1, s128 *, 0x1F0), 1, 0xA);
    func_0013D2D8(temp_s0);
    value7 = (M2C_FIELD(arg1, s32 *, 0x408));
    func_00137AE0(temp_s0, value7);
    goto block_15;
block_12:
    value2 = func_0028A338();
    func_00139740(temp_s0, value2);
    value8 = func_00137E30(temp_s0, 0x74);
    if (0 == value8) {
        goto block_14;
    } else {
        value9 = (M2C_FIELD(arg1, s32 *, 0x400));
        func_00137AE0(temp_s0, value9);
    }
block_14:
    if (0 != func_00137DE8(temp_s0)) {
        return;
    }
block_15:
    M2C_FIELD(arg1, s32 *, 8) = (M2C_FIELD(arg1, s32 *, 8) + 1);
    goto block_18;
block_17:
    func_00137998(temp_s0);
    value6 = 4 + arg1;
    func_0017CA68(value6, 2);
block_18:
    return;
}
