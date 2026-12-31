#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

s32 arr_add(s128);
void arr_hide(s32);
extern s128 D_004F69F0[];

void boss_spector_shield_init(BossSpector *self) {
    s32 temp_v0;

    temp_v0 = arr_add(D_004F69F0[0]);
    self->unkD34 = temp_v0;
    arr_hide(temp_v0);
    self->unk5B8 = 0;
}
