#include "common.h"

void boss_common_update(s32);
void bs_move_object(s32);
s32 object_work(s32, s32);

s128 boss_spector_update(s32 arg0, s128 unused) {
    s32 *temp_v0;

    temp_v0 = object_work(arg0, 0);
    boss_common_update(*temp_v0);
    bs_move_object((s32) ((s8 *)temp_v0 + 0x5E0));
    return 0;
}
