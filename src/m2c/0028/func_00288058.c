#include "common.h"
#include "m2c_macros.h"

void func_001B9B30(s128, f32, f32);
extern M2C_UNK D_004D17E0[];
extern f32 D_0052FD7C;

void func_00288058(s32 arg0) {
    M2C_UNK (*temp_v0)();

    if (M2C_FIELD(arg0, s8 *, 0x218) == 0) {
        goto block_6;
    }
    if (M2C_FIELD(arg0, s8 *, 0x21A) != 0) {
        goto block_6;
    }
    temp_v0 = *(s32 *)((void *)D_004D17E0 + (M2C_FIELD(arg0, s32 *, 0x210) * 0x18));
    if (temp_v0 == NULL) {
        goto block_4;
    }
    temp_v0();
block_4:
    if (M2C_FIELD(arg0, s32 *, 0x210) != 5) {
        goto block_6;
    }
    func_001B9B30(M2C_FIELD(arg0, s128 *, 0x330), M2C_FIELD(arg0, f32 *, 0x2F0) * D_0052FD7C, 40.0f);
block_6:
    return;
}
