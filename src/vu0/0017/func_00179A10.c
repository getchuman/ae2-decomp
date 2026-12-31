#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/boss_spector.h"
#include "version.h"

s128 bs_place(s32);
void func_0013E710(s32, s128);
s32 func_0013E748(s32, s128);
void func_0013E920(s32);
void func_0013E940(s32);
s128 sound_play(s32);
s32 effect_make(s128, s128);
f32 sinf(f32);
extern M2C_UNK D_004F69B0[];

void func_00179A10(BossSpector *self) {
    s128 temp_s0;
    s32 temp_a0;
    s32 temp_s2;
    s32 temp_v1;

    temp_v1 = self->unkD14;
    temp_s2 = (s32) self + 0x5E0;
    switch (temp_v1) {
    case 0:
        self->unkD14 = 1;
        self->unk5D4 = 0.5f;
        self->unkD18 = 0xB4;
        self->unk5D0 = 0;
        return;
    case 1:
        if (low_float(prot3w(bs_place(temp_s2))) >= 20.0f) {
            func_0013E748(temp_s2, pcpyld_0b(pextlw_a0(-0.4f)));
        }
        self->unk5D4 = (f32) (self->unk5D4 * 0.99f);
        func_0013E710(temp_s2, vec_with_x((s128) 0, sinf((f32) self->unk5D0 * 0.1f) * self->unk5D4));
        self->unk5D0 = (s32) (self->unk5D0 + 1);
        if (!(self->unkD18 & 1)) {
            func_0013E940(temp_s2);
        } else {
            func_0013E920(temp_s2);
        }
        if ((self->unkD18 % FRAMES(10)) == 0) {
            temp_s0 = vec_set((random_unit() * 10.0f) - 5.0f, (random_unit() * 20.0f) - 5.0f, (random_unit() * 10.0f) - 5.0f, 1.0f);
            effect_make(M2C_FIELD((void *)D_004F69B0, s128 *, 0), vec_add(bs_place(temp_s2), temp_s0));
            sound_play(0x8A4);
        }
        if (--self->unkD18 <= 0) {
            self->unkD14 = (s32) (self->unkD14 + 1);
        }
        break;
    case 2:
        func_0013E940(temp_s2);
        self->unkD14 = (s32) (self->unkD14 + 1);
        break;
    }
}
