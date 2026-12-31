#include "common.h"

void bs_common_draw(s32);
s32 object_work(s32, s32);

s128 boss_junk_draw(s32 arg0) {
    bs_common_draw(object_work(arg0, 0x770));
    return 0;
}
