#include "common.h"

void bs_common_draw(s32);
s32 object_work(s32, s32);

s128 bs_pink_psychic_draw(s32 arg0) {
    bs_common_draw(object_work(arg0, 0));
    return 0;
}
