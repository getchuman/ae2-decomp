#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_red.h"

s32 func_00160A80(void);
s128 player_place(void);

void func_00160F60(BossRed *self) {
    s128 var_v0;

    var_v0 = 0;
    if (func_00160A80() < 2) {
        self->unk770.v = var_v0;
        return;
    }
    var_v0 = player_place();
    self->unk770.v = var_v0;
    return;
}
