#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void table_remove(s32, s128);
void gs_memory_drop(s32);

extern s32 D_00535F28;
extern s32 D_005E7FB0[];

static inline void table_remove_inline(s32 a0, s128 a1) {
    table_remove(a0, a1);
}

void texture_delete(u32 arg0) {
    s32 offset;
    s32 status;
    u32 index = arg0;

    gs_memory_drop(index);
    offset = (s32) arg0 * 0x24;
    status = 0x44;
    M2C_FIELD((D_005E7FB0 + offset), s16 *, status) = -1;
    table_remove_inline(D_00535F28, M2C_FIELD(D_005E7FB0 + index * 0x24, s128 *, 0));
}
