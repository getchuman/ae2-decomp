#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00137CF8(s32, s128, s32, s32);
s32 func_001397C8(s32, s128, f32);
s128 func_0017C778(void);
s128 func_001B79C0(s32);

void func_0015CA98(s32 arg0, s32 arg1) {
    s32 temp_s1;
    s32 temp_v1;
    s32 temp_v1_2;

    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    if (temp_v1 == 1) {
        goto block_5;
    }
    if (temp_v1 >= 2) {
        goto block_7;
    }
    if (temp_v1 != 0) {
        goto block_7;
    }
    func_00137CF8(temp_s1, M2C_FIELD(((random_below(2) * 0x10) + arg1), s128 *, 0x5B0), 1, 0xA);
    M2C_FIELD(arg1, s32 *, 0xC) = 0x3C;
    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
    return;
block_5:
    func_001397C8(temp_s1, func_0017C778(), 14.0f);
    temp_v1_2 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
    M2C_FIELD(arg1, s32 *, 0xC) = temp_v1_2;
    if (temp_v1_2 > 0) {
        goto block_7;
    }
    func_001B79C0(M2C_FIELD(arg1, s32 *, 0x66C));
    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
block_7:
    return;
}
