#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_white.h"

void boss_sound_play(s32, void *);
void func_0013D420(s32, s128, s128, s128);
void func_00158C10(s32);
extern s128 D_004F1580[];
extern s128 D_004F1590[];
extern s128 D_004F15A0[];

f32 func_00158C70(BossWhite *self) {
    s32 value3;
    s32 value2;
    s32 value1;
    void *base_D_004F1580 = D_004F1580;
    s32 temp_s1;

    value3 = self->unk0;
    temp_s1 = value3;
    func_0013D420(temp_s1, (*(s128 *)base_D_004F1580), D_004F1590[0], D_004F15A0[0]);
    func_00158C10(self);
    M2C_FIELD(self, u32 *, 0x440) = 1;
    M2C_FIELD(self, u32 *, 0x418) = 1;
    value2 = self->unk370;
    value1 = (s128) value2;
    boss_sound_play(temp_s1, value1);
}
