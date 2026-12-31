#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_red.h"

void boss_common_update(s32);
s32 func_0017E9A0(s128, s32);
s32 func_0017E9F8(s128);
s32 object_work(s32, s32);
extern s128 D_004F22B0[];
extern s128 D_004F22C0[];
extern s128 D_004F22D0[];
extern s128 D_004F22E0[];
extern s128 D_004F22F0[];

s128 boss_red_update(s32 arg0, s128 unused) {
    BossRed *self;

    self = (BossRed *) object_work(arg0, 0);
    if (self->unk740 == 0) {
        self->unk740 = func_0017E9F8(D_004F22B0[0]);
    }
    if (self->unk744 == 0) {
        self->unk744 = func_0017E9F8(D_004F22C0[0]);
    }
    func_0017E9A0(D_004F22D0[0], 1);
    func_0017E9A0(D_004F22E0[0], 2);
    func_0017E9A0(D_004F22F0[0], 3);
    boss_common_update(self->unk0);
    return 0;
}
