#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_goriack.h"

void boss_common_create(s32, s32, s128, s128);
void func_001384F8(s32, s128);
void boss_set_size(s32, f32);
void func_0013B2E8(s32, s32, s128, f32, f32, f32);
void func_0013B3F8(s32);
void func_001739C0(s32, s32);
s32 func_00173AE0(s32);
void func_00173B78(s32, s128, s32);
extern M2C_UNK D_004F53A0[];

void func_0016F620(s32 arg0, BossGoriack *self) {
    s32 temp_s1;

    temp_s1 = self->unk0;
    func_001739C0((s32) self, temp_s1);
    func_00173B78(func_00173AE0((s32) self), vec_only_y((-45.0f)), 4);
    boss_common_create(temp_s1, arg0, M2C_FIELD((void *)D_004F53A0, s128 *, 0), self->unk450);
    func_001384F8(temp_s1, vec_set(1.2f, 1.2f, 1.2f, 0.0f));
    boss_set_size(temp_s1, 5.9999996f);
    func_0013B2E8(temp_s1, 3, (s128) 0, 0.0f, 20.0f, 10.0f);
    func_0013B3F8(temp_s1);
}
