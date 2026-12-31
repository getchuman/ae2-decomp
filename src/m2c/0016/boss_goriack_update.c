#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_goriack.h"

void boss_common_update(s32);
void boss_goriack_find_plats(s32);
s32 func_0017E9A0(s128, s32);
s32 object_work(s32, s32);
extern s128 D_004F4870[];
extern s128 D_004F4880[];

s128 boss_goriack_update(s32 arg0, s128 unused) {
    BossGoriack *self;

    self = (BossGoriack *) object_work(arg0, 0);
    boss_common_update(self->unk0);
    func_0017E9A0(D_004F4870[0], 0xA);
    func_0017E9A0(D_004F4880[0], 0xB);
    if (self->unk16FC == 0) {
        boss_goriack_find_plats((void *) self);
    }
    return 0;
}
