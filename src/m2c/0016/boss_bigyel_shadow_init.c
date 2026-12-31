#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_bigyel.h"

s32 arr_add(s128);
void arr_hide(s32);
extern s128 D_004F4000[];

void boss_bigyel_shadow_init(BossBigyel *self) {
    s32 temp_v0;

    temp_v0 = arr_add(D_004F4000[0]);
    self->unkC1C = temp_v0;
    arr_hide(temp_v0);
}
