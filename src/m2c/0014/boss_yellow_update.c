#include "common.h"

void boss_common_update(s32);
s32 func_0017E9A0(s128, s32);
s32 object_work(s32, s32);
extern s128 D_004EE940[];

s128 boss_yellow_update(s32 arg0, s128 unused) {
    boss_common_update(*(s32 *)object_work(arg0, 0));
    func_0017E9A0(D_004EE940[0], 0);
    return 0;
}
