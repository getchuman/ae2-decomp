#include "common.h"
#include "m2c_macros.h"

void dma_list_clear(s32, s32);
extern M2C_UNK D_00538730[];

void dma_lists_clear(void) {
    M2C_UNK *var_s0;

    var_s0 = (void *)D_00538730;
    var_s0 = (void *)D_00538730;
    M2C_FIELD((void *)D_00538730, s32 *, 4) = 0;
    M2C_FIELD((void *)D_00538730, s32 *, 0) = 0;
    dma_list_clear((s32) ((void *)D_00538730 + 0x1010), 0x100);
    dma_list_clear((s32) ((void *)D_00538730 + 0x2010), 0x100);
}
