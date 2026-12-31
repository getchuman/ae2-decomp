#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/bs_bakudancer.h"
s32 sound_play_at(s32, s128, f32);
s32 effect_make(s128, s128);
s128 bs_place(s32);
void bs_set_place(s32, s128);
void bs_set_size(s32, f32);
s32 func_0013E918(s32);
s32 func_0013E948(s32, s128, s32);
void func_0013E9D8(s32, s128, s32, s32);
void func_0013EA30(s32);
s32 func_0013EA50(s32, s32) __attribute__((pure)) __attribute__((pure));
void func_0013EB08(s32, s128, f32, f32, f32, s32, s32, s32);
void bs_effect_start(s32, s128, s128, f32);
void bs_effect_stop(s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
f32 func_0013ED40(s32) __attribute__((pure)) __attribute__((pure));
s32 func_0013ED70(s32) __attribute__((pure)) __attribute__((pure));
void func_0013F070(s32, s32);
void func_0014EA50(s32, s32);
void func_0017CA68(s32, s32);
s32 func_0018EB08(void);
M2C_UNK sound_play();
void sound_stop(s32);
s128 object_position(s32);
void object_remove(s32);
s128 player_place(void);
f32 distance_flat(s128, s128);
extern s128 D_004EFE00[];
extern s128 D_004EFE10[];
extern s128 D_004EFE20[];

void bs_bakudancer_ride(s32 arg0, BsBakudancer *self) {
    s128 at = 0;

    if (self->unk734 < 6 && func_0013E918((s32) self) != 0) {
        func_0017CA68((s32) self + 0x730, 4);
        return;
    }
    if (self->unk734 < 7) {
        at = vec_add(object_position(M2C_FIELD((s32) self, s32 *, 0x888)), vec_with_y((s128) 0, 5.0f));
        bs_set_place((s32) self, at);
    }
    switch (M2C_FIELD((s32) self, u32 *, 0x734)) {
    case 0:
        self->unk738 = 5;
        self->unk734++;
        break;
    case 1:
        if (--self->unk738 <= 0 && func_0018EB08() == 0) {
            bs_effect_start((s32) self, D_004EFE00[0], D_004EFE10[0], 1.0f);
            self->unk734++;
        }
        break;
    case 2:
        if (func_0013EA50((s32) self, 0xC) != 0 || func_0013EA50((s32) self, 0x2A) != 0) {
            sound_play_at(0x27E3, bs_place((s32) self), 2.0f);
        }
        if (M2C_FIELD(M2C_FIELD((s32) self, s32 *, 0x880), s32 *, 0x488) == 0 && distance_flat(bs_place((s32) self), player_place()) < self->bombDist) {
            self->unk734++;
        }
        if (M2C_FIELD(M2C_FIELD((s32) self, s32 *, 0x880), s32 *, 4) != 1 && low_float(pcpyud_a0(bs_place((s32) self))) >= 60.0f) {
            self->unk734 = 7;
        }
        break;
    case 3:
        func_0013E9D8((s32) self, self->unk790, -1, 0);
        func_0013F070((s32) self, 7);
        self->unk898 = sound_play(0x26A8);
        self->unk738 = self->bombTime;
        self->unk734++;
        break;
    case 4:
        if (func_0013EA50((s32) self, 0x1A) != 0 || func_0013EA50((s32) self, 0x5A) != 0) {
            sound_play_at(0x27E3, bs_place((s32) self), 2.0f);
        }
        if (self->unk738-- <= 0) {
            func_0013EA30((s32) self);
            self->unk738 = self->freezeTime;
            self->unk734++;
        }
        break;
    case 5:
        if (self->unk738-- <= 0) {
            self->unk734++;
        }
        break;
    case 6:
        func_0014EA50(M2C_FIELD((s32) self, s32 *, 0x880), self->unk88C);
        effect_make(D_004EFE20[0], at);
        bs_set_size((s32) self, self->damageSphere);
        func_0013E948((s32) self, (s128) 0, 1);
        sound_stop(self->unk898);
        sound_play(0x26A9);
        bs_effect_stop((s32) self);
        object_remove(arg0);
        break;
    case 7: {
        s128 to = vec_add(bs_place((s32) self), vec_with_z((s128) 0, 120.0f));

        func_0013ECF8((s32) self, 0.0f, -0.28f, 20.0f, 0.0f);
        func_0013EB08((s32) self, to, 0.0f, 0.0f, func_0013ED40((s32) self), 1, 1, 0);
        sound_play(0x26A3);
        self->bombTime = self->bombTime2;
        self->unk734++;
        break;
    }
    case 8:
        if (func_0013ED70((s32) self) == 0) {
            func_0017CA68((s32) self + 0x730, 2);
        }
        break;
    }
}
