#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

void arr_hide(s32);

void func_00179F00(BossSpector *self) {
    arr_hide(self->unkD2C);
    arr_hide(self->unkD30);
}
