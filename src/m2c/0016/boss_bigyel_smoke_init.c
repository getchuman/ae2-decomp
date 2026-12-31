#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_bigyel.h"

void func_00138DD8(s32, s128);
s32 arr_add(s128);
void arr_hide(s32);
extern s128 D_004F3F80;
extern s128 D_004F3F90;
extern s128 D_004F3FA0;

void boss_bigyel_smoke_init(BossBigyel *self) {
    s32 temp_s1;

    temp_s1 = self->unk0;
    self->unkC14 = arr_add(D_004F3F80);
    self->unkC18 = arr_add(D_004F3F90);
    arr_hide(self->unkC14);
    arr_hide(self->unkC18);
    func_00138DD8(temp_s1, D_004F3FA0);
}
