#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

s128 func_0013D028(s32);
s32 object_work(s32, s32);

s128 boss_spector_on_hit(s32 arg0, s128 unused) {
    s128 var_v1;
    s32 temp_s1;
    BossSpector *self;

    self = (BossSpector *) object_work(arg0, 0);
    temp_s1 = self->unk0;
    var_v1 = func_0013D028(temp_s1);
    if (self->unk4F0 == 0) {
        M2C_FIELD(temp_s1, s32 *, 0x444) = 0;
    }
    if (self->unk59C != 0) {
        var_v1 = 0;
    }
    return var_v1;
}
