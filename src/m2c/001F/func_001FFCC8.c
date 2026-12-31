#include "common.h"
#include "m2c_macros.h"

void func_001FF7A0(s32);

s32 func_001FFCC8(s32 arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f3;
    s32 var_s1;
    void *temp_s0;
    void *temp_v1;
    void *before;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    temp_s0 = arg0 + 0x20;
    var_s1 = 0;
    temp_f3 = M2C_FIELD(temp_s0, f32 *, 0x168) + fparg0;
    M2C_FIELD(temp_s0, f32 *, 0x168) = temp_f3;
    M2C_FIELD(temp_s0, f32 *, 0x160) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x160) + (M2C_FIELD(temp_s0, f32 *, 0x16C) * fparg0));
    temp_v1 = M2C_FIELD(temp_s0, void **, 0x170);
    if (!(temp_f3 < (f32) M2C_FIELD(temp_v1, s32 *, 0x48))) {
        goto block_8;
    }
    do {
        temp_v1_2 = M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x170), void **, 0x4C);
        if (temp_v1_2 != NULL) {
            goto block_3;
        }
        M2C_FIELD(temp_s0, f32 *, 0x168) = 0.0f;
        goto block_5;
block_3:
        M2C_FIELD(temp_s0, void **, 0x170) = temp_v1_2;
        goto block_6;
block_5:
        var_s1 = -1;
        goto block_7;
block_6:
    } while (M2C_FIELD(temp_s0, f32 *, 0x168) < (f32) M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x170), s32 *, 0x48));
block_7:
    func_001FF7A0(arg0);
    goto block_19;
block_8:
#ifdef VERSION_SCES_50885
    before = M2C_FIELD(temp_v1, void **, 0x50);
    if (M2C_FIELD(before, s32 *, 0x50) != 0) {
        if (!((f32) M2C_FIELD(before, s32 *, 0x48) < temp_f3)) {
            goto block_19;
        }
    } else if (!((f32) M2C_FIELD(before, s32 *, 0x48) - 0.0078f < temp_f3)) {
        goto block_19;
    }
#else
    if (!((f32) M2C_FIELD(M2C_FIELD(temp_v1, void **, 0x50), s32 *, 0x48) < temp_f3)) {
        goto block_19;
    }
#endif
    do {
        temp_v1_3 = M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x170), void **, 0x50);
        if (M2C_FIELD(temp_v1_3, s32 *, 0x50) != 0) {
            goto block_12;
        }
        var_s1 = -1;
        goto block_15;
block_12:
        M2C_FIELD(temp_s0, void **, 0x170) = temp_v1_3;
        goto block_17;
block_15:
        M2C_FIELD(temp_s0, f32 *, 0x168) = (f32) ((f32) M2C_FIELD(temp_v1_3, s32 *, 0x48) - 0.0078f);
        goto block_18;
block_17:
    } while ((f32) M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x170), void **, 0x50), s32 *, 0x48) < M2C_FIELD(temp_s0, f32 *, 0x168));
block_18:
    func_001FF7A0(arg0);
block_19:
    temp_f0 = M2C_FIELD(temp_s0, f32 *, 0x160);
    temp_v1_4 = temp_s0 + 0xB0;
    M2C_FIELD(temp_s0, s32 *, 0xA8) = 0;
    M2C_FIELD(temp_s0, f32 *, 0xA4) = temp_f0;
    M2C_FIELD(temp_v1_4, f32 *, 0xA4) = temp_f0;
    M2C_FIELD(temp_v1_4, s32 *, 0xA8) = 0;
    return var_s1;
}
