#include "common.h"

void boss_common_update(s32);
s32 func_0017E9A0(s128, s32);
s32 object_work(s32, s32);
extern s128 D_004EF3D0[];
extern s128 D_004EF3E0[];
extern s128 D_004EF3F0[];

s128 boss_pink_update(s32 arg0, s128 unused) {
    boss_common_update(*(s32 *)object_work(arg0, 0));
    func_0017E9A0(D_004EF3D0[0], 0xA);
    func_0017E9A0(D_004EF3E0[0], 0xA);
    func_0017E9A0(D_004EF3F0[0], 0xB);
    return 0;
}
