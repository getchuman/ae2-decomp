#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_blue.h"

s128 boss_place(s32);
s128 boss_direction(s32);
void func_001398F8(s32, s128, s32, s32, f32, f32, s32);

void func_00143C18(BossBlue *self) {
    s128 temp_s0;
    s32 temp_s1;

    temp_s1 = self->unk0;
    temp_s0 = boss_place(temp_s1);
    func_001398F8(temp_s1, vec_add(temp_s0, vec_scale(boss_direction(temp_s1), 100.0f)), 1, 1, self->dashSpd, self->brakeAcc, 1);
}
