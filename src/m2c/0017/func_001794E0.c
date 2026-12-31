#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

void func_0013B4C0(s32, s32);
void func_0013B5D0(s32, f32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
void func_0017F720(void);

void func_001794E0(BossSpector *self) {
    s32 temp_s0;

    temp_s0 = self->unk0;
    func_0017F720();
    func_0013B4C0(temp_s0, 3);
    func_0013B5E8(temp_s0, self->napCamRad);
    func_0013B5F0(temp_s0, self->napCamHeight);
    func_0013B5D0(temp_s0, 0.0f);
}
