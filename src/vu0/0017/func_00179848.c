#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_spector.h"

void func_00179848(BossSpector *self) {
    if (self->unkD10 != 2) {
        self->unkD14 = 0;
        self->unkD10 = 1;
        self->unkD18 = random_below(0x258);
        self->unkD20 = 40.0f;
        self->unkD1C = 2.0f;
    }
}
