#include "common.h"

void boss_common_draw(s32, s32);
void boss_pink_ltng_draw(s32);
s32 object_work(s32, s32);

s128 boss_pink_draw(s32 arg0, s128 unused) {
    s32 *temp_v0;

    temp_v0 = object_work(arg0, 0);
    boss_common_draw(*temp_v0, 1);
    boss_pink_ltng_draw((s32) temp_v0);
    return 0;
}
