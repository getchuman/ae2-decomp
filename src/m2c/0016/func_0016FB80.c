#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_goriack.h"

s32 object_work(s32, s32);

s32 func_0016FB80(BossGoriack *self, s32 arg1) {
    s32 var_a0;

    if (arg1 == 0) {
        var_a0 = self->unk5EC;
    } else {
        var_a0 = self->unk5F0;
    }
    if (var_a0 != 0) {
        return object_work(var_a0, 0);
    }
    return 0;
}
