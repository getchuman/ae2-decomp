#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_bigyel.h"

void func_0013D5E8(s32);
void arr_hide(s32);

void func_00169058(BossBigyel *self) {
    s32 temp_s1;

    temp_s1 = self->unk0;
    arr_hide(self->unkC14);
    arr_hide(self->unkC18);
    func_0013D5E8(temp_s1);
}
