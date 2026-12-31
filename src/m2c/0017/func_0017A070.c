#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

void func_00139450(s32, s32, s32);
void func_0013D420(s32, s128, s128, s128);
void boss_effect_stop(s32, s128);
void arr_unhide(s32);
extern s128 D_004F6A00;
extern s128 D_004F6A10;
extern s128 D_004F6A20;
extern s128 D_004F6A30;
extern s128 D_004F6A40;
extern s128 D_004F6A50;
extern s128 D_004F6A60;

void func_0017A070(BossSpector *self) {
    s32 temp_s1;

    temp_s1 = self->unk0;
    arr_unhide(self->unkD34);
    if (self->unk5B8 == 0) {
        M2C_FIELD((s32) self, f32 *, 0xD3C) = (f32) 0.1f;
        self->unkD38 = 0;
        func_0013D420(temp_s1, D_004F6A00, D_004F6A10, D_004F6A20);
        boss_effect_stop(temp_s1, D_004F6A30);
        func_0013D420(temp_s1, D_004F6A40, D_004F6A50, D_004F6A60);
    }
    func_00139450(temp_s1, 0, 0x28);
    self->unk5B8 = 1;
}
