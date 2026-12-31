#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_white.h"

void boss_common_update(s32);
s32 func_0017E9F8(s128);
s32 object_work(s32, s32);
extern s128 D_004F13C0[];

s128 boss_white_update(s32 arg0, s128 unused) {
    BossWhite *self;

    self = (BossWhite *) object_work(arg0, 0);
    if (self->unk3FC == 0) {
        self->unk3FC = func_0017E9F8(D_004F13C0[0]);
    }
    boss_common_update(self->unk0);
    return 0;
}
