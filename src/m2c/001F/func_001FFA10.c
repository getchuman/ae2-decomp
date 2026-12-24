#include "common.h"
#include "m2c_macros.h"

void func_001FF7A0(s32);

s32 func_001FFA10(s32 arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    s32 var_s1;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    temp_s0 = arg0 + 0x20;
    var_s1 = 0;
    temp_f0 = M2C_FIELD(temp_s0, f32 *, 0x160) + fparg0;
    M2C_FIELD(temp_s0, f32 *, 0x160) = temp_f0;
    if (!(temp_f0 < 0.0f)) {
        goto block_10;
    }
    do {
        temp_v0 = M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x170), void **, 0x4C);
        if (temp_v0 != NULL) {
            goto block_4;
        }
        M2C_FIELD(temp_s0, f32 *, 0x160) = 0.0f;
        goto block_7;
    block_4:
        M2C_FIELD(temp_s0, void **, 0x170) = temp_v0;
        M2C_FIELD(temp_s0, f32 *, 0x164) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x164) - 1.0f);
        M2C_FIELD(temp_s0, f32 *, 0x160) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x160) + 1.0f);
        goto block_8;
    block_7:
        var_s1 = -1;
        goto block_9;
    block_8: ;
    } while (M2C_FIELD(temp_s0, f32 *, 0x160) < 0.0f);
block_9:
    func_001FF7A0(arg0);
    goto block_19;
block_10:
    if (!(temp_f0 > 1.0f)) {
        goto block_19;
    }
    do {
        temp_v0_2 = M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x170), void **, 0x50);
        if (M2C_FIELD(temp_v0_2, s32 *, 0x50) != 0) {
            goto block_14;
        }
        M2C_FIELD(temp_s0, f32 *, 0x160) = (f32) 0.9922f;
        goto block_16;
    block_14:
        M2C_FIELD(temp_s0, void **, 0x170) = temp_v0_2;
        M2C_FIELD(temp_s0, f32 *, 0x164) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x164) + 1.0f);
        M2C_FIELD(temp_s0, f32 *, 0x160) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x160) - 1.0f);
        goto block_17;
    block_16:
        var_s1 = -1;
        goto block_18;
    block_17: ;
    } while (M2C_FIELD(temp_s0, f32 *, 0x160) > 1.0f);
block_18:
    func_001FF7A0(arg0);
block_19:
    temp_f0_2 = M2C_FIELD(temp_s0, f32 *, 0x160);
    temp_v1 = temp_s0 + 0xB0;
    M2C_FIELD(temp_s0, s32 *, 0xA8) = 0;
    M2C_FIELD(temp_s0, f32 *, 0xA4) = temp_f0_2;
    M2C_FIELD(temp_v1, f32 *, 0xA4) = temp_f0_2;
    M2C_FIELD(temp_v1, s32 *, 0xA8) = 0;
    return var_s1;
}
