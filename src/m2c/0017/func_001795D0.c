#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);

void func_001795D0(BossSpector *self) {
    s32 temp_s0;

    self->unk5AC = 0;
    temp_s0 = self->unk0;
    func_0013B4C0(temp_s0, 5);
    func_0013B5E8(temp_s0, self->domeCamRad);
    func_0013B5F0(temp_s0, self->domeCamHeight);
}
