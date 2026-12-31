#include "common.h"
#include "m2c_macros.h"

s32 heap_alloc(s32, s32, s32);
s32 sceCdSearchFile(s32, s32);
s32 sceCdSync(s32);
s32 sceCdRead(s32, s32, s32, s32);
void FlushCache(s32);
extern M2C_UNK D_004F7CC0[];
extern s32 D_00534460;
extern M2C_UNK D_00534470;
extern M2C_UNK D_005344A0[];
extern s32 D_0053479C;

void disc_files_init(void) {
    u8 sp[0x30];
    u32 temp_s0;

    do {

    } while (sceCdSearchFile((s32) sp, (s32) (void *)D_004F7CC0) == 0);
    temp_s0 = (u32) (M2C_FIELD(sp, s32 *, 0x4) + 0x7FF) >> 0xB;
    D_00534460 = heap_alloc(temp_s0 << 0xB, (s32) (void *)D_005344A0, D_0053479C);
    FlushCache(0);
    do {

    } while (sceCdRead(M2C_FIELD(sp, s32 *, 0x0), (s32) temp_s0, D_00534460, (s32) &D_00534470) == 0);
    sceCdSync(0);
}
