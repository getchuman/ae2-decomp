#include "common.h"

void boss_common_draw(s32, s32);
s32 object_work(s32, s32);

s128 boss_bigyel_draw(s32 arg0, s128 unused) {
    boss_common_draw(*(s32 *)object_work(arg0, 0), 1);
    return 0;
}
