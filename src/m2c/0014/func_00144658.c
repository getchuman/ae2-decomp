#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_blue.h"

s128 boss_place(s32);
void boss_set_place(s32, s128);
void boss_set_direction(s32, s128);
s32 func_0017FF10(s128, s32);
s128 func_0017FF48(s128, s128, s32);
s128 func_0017FFB8(s128, s128, s32);

void func_00144658(BossBlue *self) {
    s32 temp_s0;

    temp_s0 = self->unk0;
    if (func_0017FF10(boss_place(temp_s0), 2) == 0) {
        boss_set_place(temp_s0, func_0017FF48(boss_place(temp_s0), self->unk390.v, 2));
        boss_set_direction(temp_s0, func_0017FFB8(self->unk390.v, boss_place(temp_s0), 2));
    }
    self->unk390.v = boss_place(temp_s0);
}
