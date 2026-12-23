#include "common.h"
#include "m2c_macros.h"

void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
f32 func_0017C4C0(s128, s128);
s128 func_0017C778(void);

void func_00161148(s32 arg0) {
    s32 temp_v1;
    s32 temp_v1_2;
    void *temp_s1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 4);
    temp_s1 = M2C_FIELD(arg0, void **, 0);
    if (temp_v1 == 0) {
        goto block_15;
    }
    if (temp_v1 != 0xA) {
        goto block_4;
    }
    if (M2C_FIELD(arg0, s32 *, 8) < 5) {
        goto block_15;
    }
block_4:
    if (temp_v1 != 8) {
        goto block_7;
    }
    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x708);
    if (temp_v1_2 == 6) {
        goto block_7;
    }
    if (temp_v1_2 != 5) {
        goto block_15;
    }
block_7:
    if (M2C_FIELD(temp_s1, f32 *, 0x868) != M2C_FIELD(temp_s1, f32 *, 0x888)) {
        goto block_9;
    }
    func_0013B4C0((s32) temp_s1, 4);
block_9:
    if (func_0017C4C0(func_0017C778(), 0) > 60.0f) {
        goto block_11;
    }
    goto block_14;
block_11:
    func_0013B5F0((s32) temp_s1, M2C_FIELD(arg0, f32 *, 0x168));
    func_0013B5E8((s32) temp_s1, M2C_FIELD(arg0, f32 *, 0x164));
    return;
block_14:
    func_0013B5F0((s32) temp_s1, M2C_FIELD(arg0, f32 *, 0x160));
    func_0013B5E8((s32) temp_s1, M2C_FIELD(arg0, f32 *, 0x15C));
block_15:
    return;
}
