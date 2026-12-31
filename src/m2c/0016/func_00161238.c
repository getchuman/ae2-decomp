#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_red.h"

void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);

void func_00161238(BossRed *self) {
    s32 temp_s0;

    temp_s0 = self->unk0;
    func_0013B4C0(temp_s0, 0);
    func_0013B5F0(temp_s0, self->camMainHi);
    func_0013B5E8(temp_s0, self->camMainRad);
}
