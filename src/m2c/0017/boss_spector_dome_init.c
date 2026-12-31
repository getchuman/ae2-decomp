#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

s32 arr_add(s128);
void arr_hide(s32);
extern s128 D_004F69C0;
extern s128 D_004F69D0;

void boss_spector_dome_init(BossSpector *self) {
    self->unkD2C = arr_add(D_004F69C0);
    self->unkD30 = arr_add(D_004F69D0);
    arr_hide(self->unkD2C);
    arr_hide(self->unkD30);
}
