#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

M2C_UNK func_00139450(s32, s32, s32);
M2C_UNK boss_effect_stop();
extern s128 D_004F6A70[];

void func_0017A2C0(BossSpector *self) {
    s32 temp_s1;

    temp_s1 = self->unk0;
    if (self->unk5B8 != 0) {
        self->unkD3C = (f32) -0.1f;
        boss_effect_stop(temp_s1, D_004F6A70[0]);
        func_00139450(temp_s1, 0, 0x10);
        self->unk5B8 = 0;
    }
}
