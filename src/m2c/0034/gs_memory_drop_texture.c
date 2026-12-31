#include "common.h"
#include "m2c_macros.h"

void gs_memory_free(s32, s32);
extern M2C_UNK D_005E7FB0[];

void gs_memory_drop_texture(s32 arg0) {
    void *temp_a2;

    temp_a2 = (void *)D_005E7FB0 + (arg0 * 0x90);
    if (M2C_FIELD(temp_a2, s16 *, 0x44) > 0) {
        M2C_FIELD(temp_a2, s16 *, 0x44) = 0;
        gs_memory_free((s32) M2C_FIELD(temp_a2, s16 *, 0x46), (s32) ((u32) (M2C_FIELD(temp_a2, u16 *, 0x64) + M2C_FIELD(temp_a2, u16 *, 0x66) + 0x1F) >> 5));
    }
}
