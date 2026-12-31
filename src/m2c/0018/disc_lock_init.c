#include "common.h"

s32 CreateSema();
extern s32 D_00536320;

void disc_lock_init(void) {
    s32 sp[8];

    sp[2] = 1;
    sp[1] = 1;
    D_00536320 = CreateSema((s32) sp);
}
