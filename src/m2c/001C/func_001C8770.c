#include "common.h"
#include "m2c_macros.h"

void func_00191EB8(s32, s32);
extern M2C_UNK D_00552868[];

void func_001C8770(void) {
    void *base_D_00552868 = D_00552868;
    if (M2C_FIELD(base_D_00552868, s32 *, 0x14) == 0) {
        goto block_2;
    }
    func_00191EB8(M2C_FIELD(base_D_00552868, u32 *, 0x14), 0);
    M2C_FIELD(base_D_00552868, s32 *, 0xC) = (s32) (M2C_FIELD(base_D_00552868, s32 *, 0xC) + 0x10);
    M2C_FIELD(base_D_00552868, s32 *, 0x14) = 0;
    M2C_FIELD(base_D_00552868, s32 *, 4) = (s32) (M2C_FIELD(base_D_00552868, s32 *, 4) + 0x10);
block_2:
    return;
}
