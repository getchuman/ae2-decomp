#include "common.h"
#include "m2c_macros.h"

s32 heap_alloc(s32, s32, s32);
s32 CreateSema();
void FlushCache(s32);
extern M2C_UNK D_004FA9A8[];
extern s32 D_00534818;
extern s32 D_0053481C;
extern s32 D_005363C8;

void spad_save_init(void) {
    s32 sp[8];

    sp[2] = 1;
    sp[1] = 1;
    D_00534818 = CreateSema((s32) sp);
    D_0053481C = heap_alloc(0x4000, (s32) (void *)D_004FA9A8, D_005363C8);
    FlushCache(0);
}
