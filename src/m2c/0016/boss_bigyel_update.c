#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_bigyel.h"

void boss_common_update(s32);
s32 object_work(s32, s32);

s128 boss_bigyel_update(s32 arg0, s128 unused) {
    BossBigyel *self;

    self = (BossBigyel *) object_work(arg0, 0);
    self->unkB3C = 0;
    self->unkB40 = 0;
    self->unkB44 = 0;
    boss_common_update(self->unk0);
    return 0;
}
