#include "common.h"
#include "m2c_macros.h"

void dma_list_add(s32, s32);
extern M2C_UNK D_00552868[];

void gs_chain_finish(void) {
    void *base_D_00552868 = D_00552868;
    if (M2C_FIELD(base_D_00552868, s32 *, 0x14) == 0) {
        goto block_2;
    }
    dma_list_add(M2C_FIELD(base_D_00552868, u32 *, 0x14), 0);
    M2C_FIELD(base_D_00552868, s32 *, 0xC) = (s32) (M2C_FIELD(base_D_00552868, s32 *, 0xC) + 0x10);
    M2C_FIELD(base_D_00552868, s32 *, 0x14) = 0;
    M2C_FIELD(base_D_00552868, s32 *, 4) = (s32) (M2C_FIELD(base_D_00552868, s32 *, 4) + 0x10);
block_2:
    return;
}
