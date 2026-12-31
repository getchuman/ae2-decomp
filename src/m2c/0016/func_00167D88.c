#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_bigyel.h"

s32 func_00138F50(s32);

void func_00167D88(BossBigyel *self) {
    s32 var_v0;

    var_v0 = func_00138F50(self->unk0);
    if (var_v0 == 0) {
        var_v0 = 1;
        self->unkB34 = var_v0;
    } else if (var_v0 != 1) {
        var_v0 = 2;
        self->unkB34 = var_v0;
    } else {
        self->unkB34 = var_v0;
    }
}
