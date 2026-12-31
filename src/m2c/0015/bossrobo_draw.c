#include "common.h"
#include "m2c_macros.h"

void boss_common_draw(s32, s32);
void shape_draw(s32);
s32 object_work(s32, s32);

s128 bossrobo_draw(s32 arg0) {
    void *temp_v0;

    temp_v0 = object_work(arg0, 0);
    boss_common_draw(M2C_FIELD(temp_v0, s32 *, 0), 1);
    if (M2C_FIELD(temp_v0, s32 *, 0x46C) != 0) {
        shape_draw((s32) (temp_v0 + 0x660));
    }
    return 0;
}
