#include "common.h"
#include "m2c_macros.h"

s32 func_002711C0(void);
s32 func_002711F0(void);
s32 func_0029BBC8(s32, s32);
extern M2C_UNK D_003B20A0[];
extern s32 D_003E01C0[];
extern f32 D_00535940;
extern f32 D_00535944;

void func_002A0C70(s32 arg0) {
    s32 value1;
    void *base_D_003B20A0 = D_003B20A0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;

    if (M2C_FIELD(base_D_003B20A0, s32 *, 0x64) != 0) {
        goto block_13;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) != 0) {
        goto block_13;
    }
    if (M2C_FIELD(arg0, s32 *, 0x9D4) != 0) {
        goto block_13;
    }
    if (M2C_FIELD(arg0, s8 *, 0x372) != 0) {
        goto block_13;
    }
    if (M2C_FIELD(arg0, s32 *, 0xD2C) > 0) {
        goto block_13;
    }
    if (D_00535940 != 0.0f) {
        goto block_13;
    }
    if (0.0f != D_00535944) {
        goto block_13;
    }
    if (D_003E01C0[0] & 0xFF06) {
        goto block_13;
    }
    if (func_002711C0() != 0) {
        goto block_13;
    }
    if (func_002711F0() != 0) {
        goto block_13;
    }
    if ((u32) (M2C_FIELD(base_D_003B20A0, s32 *, 0x7C) - 0x59) < 9U) {
        goto block_12;
    }
    value1 = M2C_FIELD(arg0, s32 *, 0x10D8);
    temp_v0 = value1;
    goto block_15;
block_12:
block_13:
    M2C_FIELD(arg0, s32 *, 0x10D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x10D8) = 0;
    return;
block_15:
    if (temp_v0 == 0) {
        goto block_17;
    }
    M2C_FIELD(arg0, s32 *, 0x10D8) = (s32) (temp_v0 - 1);
    return;
block_17:
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10D4);
    temp_v0_2 = temp_v1 + 1;
    M2C_FIELD(arg0, s32 *, 0x10D4) = temp_v0_2;
    if (!(M2C_FIELD(arg0, f32 *, 0x448) <= (f32) temp_v0_2)) {
        goto block_19;
    }
    M2C_FIELD(arg0, s32 *, 0x10D4) = temp_v1;
    func_0029BBC8(arg0, 0x32);
block_19:
    return;
}
