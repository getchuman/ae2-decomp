#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
void func_002F9EA0(s32, s32, s32);
s32 func_00317D80(s32);
s32 func_00318088(s32);
void func_00318F58(s32);
void func_00359570(s32, s32);
s128 func_00359BD0(s32);

extern void *D_00535C38;


void func_00318DA0(s32 arg0, s32 arg1) {
    s128 temp_v0;
    s128 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    void *temp_a1;
    void *temp_s2;
    void *temp_s2_2;

    if (func_00317D80(arg0) == 0) {
        goto block_7;
    }
    temp_s2 = (void *)arg0 + 0x3C0;
    func_002F9EA0(M2C_FIELD(arg0, s32 *, 0x88), func_00318088(arg0) - 1, arg1);
    if (M2C_FIELD(temp_s2, u16 *, 0) != 3) {
        goto block_3;
    }
    temp_v0 = func_00359BD0((s32) temp_s2);
    temp_v1 = low_word(prot3w(temp_v0));
    M2C_FIELD(arg1, s32 *, 0x4C) = (s32) (M2C_FIELD(arg1, s32 *, 0x4C) | 0x4000);
    M2C_FIELD(arg1, s32 *, 0x74) = temp_v1;
    M2C_FIELD(arg1, s32 *, 0x78) = 0x38;
    M2C_FIELD(arg1, s32 *, 0x70) = low_word(temp_v0);
block_3:
    if (M2C_FIELD(arg0, s32 *, 0xFC) != 1) {
        goto block_5;
    }
    func_00359570((s32) temp_s2, 0);
block_5:
    func_00318F58(arg0);
    return;
block_7:
    temp_a1 = D_00535C38;
    if (M2C_FIELD(temp_a1, s32 *, 0x40) == 2) {
        goto block_9;
    }
    return;
block_9:
    temp_s2_2 = (void *)arg0 + 0x3C0;
    if (M2C_FIELD(temp_s2_2, u16 *, 0) != 3) {
        goto block_12;
    }
    temp_v0_2 = func_00359BD0((s32) temp_s2_2);
    temp_v1_2 = low_word(prot3w(temp_v0_2));
    M2C_FIELD(arg1, s32 *, 0x70) = low_word(temp_v0_2);
    M2C_FIELD(arg1, s32 *, 0x4C) = (s32) (M2C_FIELD(arg1, s32 *, 0x4C) | 0x4000);
    M2C_FIELD(arg1, s32 *, 0x74) = temp_v1_2;
    M2C_FIELD(arg1, s32 *, 0x78) = 0x38;
block_12:
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 0x80) != (M2C_FIELD(D_00535C38, s32 *, 0x21C) - 1)) {
        goto block_15;
    }
    func_00359570((s32) temp_s2_2, 0);
    return;
block_15:
    return;
}
