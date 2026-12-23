#include "common.h"
#include "m2c_macros.h"

s32 func_00377BE0(s32, void *, s32);
extern M2C_UNK D_0053E940[];

s32 func_001A30B8(void) {
    void *base_D_0053E940 = D_0053E940;
    if (M2C_FIELD(base_D_0053E940, s32 *, 0x14) == 0) {
        goto block_3;
    }
    if (func_00377BE0(1, (s32) (base_D_0053E940 + 0x18), (s32) (base_D_0053E940 + 0x1C)) != 1) {
        goto block_3;
    }
    M2C_FIELD(base_D_0053E940, s32 *, 0x14) = 0;
block_3:
    return 1;
}
