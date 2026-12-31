#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 frame_memory_swap(void);
s32 frame_memory_alloc(s32);
extern s32 D_005364D8;
extern M2C_UNK D_00552868[];

s32 gs_chain_start(void) {
    s32 temp_a1;
    s32 temp_v0;

    frame_memory_swap();
    temp_v0 = frame_memory_alloc(D_005364D8);
    M2C_FIELD((void *)D_00552868, s32 *, 0) = temp_v0;
    M2C_FIELD(temp_v0, VecUnion *, 0).v = 0x60000000;
    M2C_FIELD((void *)D_00552868, s32 *, 0xC) = temp_v0;
    temp_a1 = temp_v0 + 0x10;
    M2C_FIELD((void *)D_00552868, s32 *, 8) = temp_a1;
    M2C_FIELD((void *)D_00552868, s32 *, 4) = temp_a1;
    M2C_FIELD((void *)D_00552868, s32 *, 0x10) = 0;
    M2C_FIELD((void *)D_00552868, s32 *, 0x14) = 0;
    return temp_a1;
}
