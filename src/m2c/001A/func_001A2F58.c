#include "common.h"
#include "m2c_macros.h"

s32 func_00377BE0(s32, s32, s32);
s32 func_00377D18(s32, s32, s32, s32, s32);
extern M2C_UNK D_0053E940[];

s32 func_001A2F58(void) {
    void *base_D_0053E940 = D_0053E940;
    s32 temp_v0;

    if (M2C_FIELD(base_D_0053E940, s32 *, 0x14) != 0) {
        goto block_3;
    }
    if (func_00377D18(M2C_FIELD(base_D_0053E940, s32 *, 0), M2C_FIELD(base_D_0053E940, s32 *, 4), (s32) (base_D_0053E940 + 8), (s32) (base_D_0053E940 + 0xC), (s32) (base_D_0053E940 + 0x10)) != 0) {
        goto block_10;
    }
    M2C_FIELD(base_D_0053E940, s32 *, 0x14) = 1;
    goto block_9;
block_3:
    temp_v0 = func_00377BE0(1, (s32) (base_D_0053E940 + 0x18), (s32) (base_D_0053E940 + 0x1C));
    if (temp_v0 == 0) {
        goto block_10;
    }
    if (temp_v0 <= 0) {
        goto block_10;
    }
    if (temp_v0 != 1) {
        goto block_10;
    }
    M2C_FIELD(base_D_0053E940, s32 *, 0x14) = 0;
    if (M2C_FIELD(base_D_0053E940, s32 *, 0x18) != temp_v0) {
        goto block_9;
    }
    return M2C_FIELD(base_D_0053E940, s32 *, 8);
block_9:
block_10:
    return -1;
}
