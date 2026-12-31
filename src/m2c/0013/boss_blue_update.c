#include "common.h"

void boss_common_update(s32);
s32 object_work(s32, s32);

s128 boss_blue_update(s32 arg0, s128 unused) {
    boss_common_update(*(s32 *)object_work(arg0, 0));
    return 0;
}
