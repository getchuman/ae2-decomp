#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_yellow.h"

void effect_end(s32);

void func_00148FE8(BossYellow *self) {
    s32 temp_v0;

    temp_v0 = self->unk550;
    if (temp_v0 != 0) {
        effect_end(temp_v0);
        self->unk550 = 0;
    }
}
