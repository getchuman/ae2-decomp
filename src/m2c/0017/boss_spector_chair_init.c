#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

void bs_common_create(s32, s32, s128, s128, s32);
void func_0013E858(s32, f32);
void bs_set_size(s32, f32);
void func_0013E940(s32);
extern s128 D_004F6920[];
extern s128 D_004F6930[];

void boss_spector_chair_init(BossSpector *self) {
    s64 temp_s0;

    temp_s0 = (s32) self + 0x5E0;
    bs_common_create(temp_s0, 0, D_004F6920[0], D_004F6930[0], self->unk0);
    func_0013E858(temp_s0, self->scale);
    bs_set_size(temp_s0, 10.0f);
    func_0013E940(temp_s0);
    self->unkD10 = 0;
    self->unkD14 = 0;
    self->unkD18 = 0;
    return;
}
