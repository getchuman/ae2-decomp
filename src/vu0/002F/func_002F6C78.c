#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "futsaru_records.h"

void func_002F6280(s64, s128, s32);
s128 func_002F99E8(s32, s32);
void func_00334C50(s32, s128);
s32 func_00334EC8(s32);
extern M2C_UNK D_004D6950[];
extern void *D_00535A80;

u32 func_002F6C78(s32 arg0, s32 arg1, s32 arg2) {
    s32 value2;
    s32 value1;
    s128 temp_v0_3;
    s32 temp_v1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 var_v0;
    s128 temp_v0_6;
    s32 temp_v1_2;
    s32 temp_v0_5;

    if (arg1 == 0) {
        goto block_3;
    }
    if (arg1 == 1) {
        goto block_16;
    }
    return 0;
block_3:
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x1C4);
    if (0 == temp_v1) {
        goto block_7;
    }
    if (temp_v1 == 1) {
        goto block_8;
    }
    return 0;
block_7:
    M2C_FIELD(arg0, s32 *, 0x1BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C4) = 1;
block_8:
    temp_v0_3 = func_002F99E8(0, M2C_FIELD(arg0, s32 *, 0x1BC));
    if (vec_is_nonzero(temp_v0_3) == 0) {
        goto block_13;
    }
    func_00334C50((D_00535A80 + AFTER_RECORDS(0x2B010)), temp_v0_3);
    temp_v0 = func_00334EC8((s32) (D_00535A80 + AFTER_RECORDS(0x2B010)));
    if (temp_v0 != 1) {
        goto block_28;
    }
    M2C_FIELD(D_00535A80, s32 *, AFTER_RECORDS(0x2B0A0)) = temp_v0;
    value1 = M2C_FIELD(arg0, s32 *, 0x1BC);
    temp_a0 = value1 + 1;
    M2C_FIELD(arg0, s32 *, 0x1BC) = temp_a0;
    if (temp_a0 < 5) {
        goto block_28;
    } else {
        return temp_v0;
    }
block_13:
    temp_v0_4 = M2C_FIELD(arg0, s32 *, 0x1BC);
    temp_v0_4 += 1;
    M2C_FIELD(arg0, s32 *, 0x1BC) = temp_v0_4;
    if (temp_v0_4 < 5) {
        goto block_28;
    }
    return 1;
block_16:
    temp_v0_5 = M2C_FIELD(arg0, s32 *, 0x1C8);
    if (temp_v0_5 == 0) {
        goto block_20;
    }
    if (temp_v0_5 == arg1) {
        goto block_23;
    }
    return 0;
block_20:
    if (arg2 == 0) {
        goto block_22;
    }
    value2 = M2C_FIELD(D_00535A80, s32 *, 0xBC);
    func_002F6280(1, M2C_FIELD((void *)D_004D6950, s128 *, 0), M2C_FIELD(((value2 * 4) + D_00535A80), s32 *, 0xA4));
block_22:
    M2C_FIELD(arg0, s32 *, 0x1C8) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C0) = 0;
block_23:
    temp_v0_6 = func_002F99E8(1, M2C_FIELD(arg0, s32 *, 0x1C0));
    if (vec_is_nonzero(temp_v0_6) == 0) {
        goto block_27;
    }
    func_00334C50((D_00535A80 + AFTER_RECORDS(0x2B010)), temp_v0_6);
    temp_v0_2 = func_00334EC8((s32) (D_00535A80 + AFTER_RECORDS(0x2B010)));
    if (temp_v0_2 != 1) {
        goto block_28;
    }
    M2C_FIELD(D_00535A80, s32 *, AFTER_RECORDS(0x2B0A0)) = temp_v0_2;
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x1C0) + 1;
    M2C_FIELD(arg0, u32 *, 0x1C0) = temp_a0_2;
    if (temp_a0_2 < 5) {
        goto block_28;
    }
    return temp_v0_2;
block_27:
    var_v0 = 1;
    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x1C0);
    temp_v1_2 += 1;
    M2C_FIELD(arg0, s32 *, 0x1C0) = temp_v1_2;
    if (temp_v1_2 >= 5) {
        return var_v0;
    }
block_28:
    var_v0 = 0;
    return var_v0;
}
