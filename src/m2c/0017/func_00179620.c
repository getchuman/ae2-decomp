#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);

void func_00179620(BossSpector *self) {
    s32 temp_s1;

    self->unk5AC = 0;
    temp_s1 = self->unk0;
    func_0013B5E8(temp_s1, self->shootCamRad);
    func_0013B5F0(temp_s1, self->shootCamHeight);
}
