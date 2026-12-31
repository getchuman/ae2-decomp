#include "common.h"

void bs_common_draw(s32);
void bs_effect_stop(s32);
s32 func_0018EB08(void);
s32 object_work(s32, s32);

s128 bs_bakudancer_draw(s32 arg0) {
    s32 temp_s0;

    temp_s0 = object_work(arg0, 0);
    if (func_0018EB08() == 0) {
        bs_common_draw(temp_s0);
    } else {
        bs_effect_stop(temp_s0);
    }
    return 0;
}
