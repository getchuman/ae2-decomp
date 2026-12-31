#include "common.h"
#include "m2c_macros.h"

void dma_list_clear(s32, s32);
typedef struct { s32 f0; s32 f4; u8 p0[0x8]; } T00538730;
extern T00538730 D_00538730;

void dma_list_link(void) {
    s32 var_a4;
    void *temp_s0;
    void *temp_s2;
    void *var_a1;
    void *var_a3;
    temp_s0 = (D_00538730.f0 << 0xC) + ((void *)&D_00538730 + 0x1010);
    temp_s2 = (D_00538730.f0 << 0xB) + ((void *)&D_00538730 + 8);
    dma_list_clear((s32) temp_s0, 0x100);
    for (var_a4 = 0; var_a4 < D_00538730.f4; var_a4++) {
        if (((struct { u8 a[0x4]; s32 b; } *) (temp_s2))[var_a4].b == -2) {
            goto block_4;
        }
        ((struct { u8 a[0x3]; s8 b; u8 c[0xc]; } *) (temp_s0))[var_a4].b = 0x50;
        goto block_7;
    block_4:
        M2C_FIELD(temp_s0, s8 *, 0xFE3) = 0x50;
        M2C_FIELD(temp_s0, s32 *, 0xFE4) = (s32) ((struct { s32 b; u8 c[0x4]; } *) (temp_s2))[var_a4].b;
        goto block_8;
    block_7:
        ((struct { u8 a[0x4]; s32 b; u8 c[0x8]; } *) (temp_s0))[var_a4].b = (s32) ((struct { s32 b; u8 c[0x4]; } *) (temp_s2))[var_a4].b;
    block_8:
    }
block_9:
    return;
}
