#include "common.h"

s128 bs_place(s32);
s32 object_work(s32, s32);
void object_remove(s32);
s32 effect_make(s128, s128);
extern s128 D_004EED00[];

s128 boss_junk_on_hit(s32 arg0) {
    effect_make(D_004EED00[0], bs_place(object_work(arg0, 0x770)));
    object_remove(arg0);
    return 0;
}
