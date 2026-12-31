#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

void func_001799F0(BossSpector *self) {
    if (self->unkD10 != 2) {
        self->unkD10 = 2;
        self->unkD14 = 0;
    }
}
