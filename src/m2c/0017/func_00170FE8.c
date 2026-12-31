#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_goriack.h"

void func_00138DD8(s32, s128);
s32 arr_add(s128);
void arr_hide(s32);
extern s128 D_004F5570;
extern s128 D_004F5580;
extern s128 D_004F5590;

void func_00170FE8(BossGoriack *self) {
    s32 temp_s1;

    temp_s1 = self->unk0;
    self->unk14BC = arr_add(D_004F5570);
    self->unk14C0 = arr_add(D_004F5580);
    arr_hide(self->unk14BC);
    arr_hide(self->unk14C0);
    func_00138DD8(temp_s1, D_004F5590);
}
