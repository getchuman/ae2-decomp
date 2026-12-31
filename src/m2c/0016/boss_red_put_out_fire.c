#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_red.h"

s128 boss_place(s32);
void func_0013D5E8(s32);
s32 effect_make(s128, s128);
extern s128 D_004F2CC0[];

void boss_red_put_out_fire(BossRed *self) {
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = self->unk0;
    if (self->unk790 != 0) {
        temp_v0 = self->unk820 - 1;
        self->unk820 = temp_v0;
        if (temp_v0 <= 0) {
            func_0013D5E8(temp_s1);
            effect_make(D_004F2CC0[0], boss_place(temp_s1));
            self->unk790 = 0;
        }
    }
}
