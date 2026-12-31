#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "script_stack.h"
#include "version.h"

typedef struct {
    s32 a, b;
} Pair;

typedef struct Boss {
    u8 pad0[0x50];
    s32 unk50;
    u8 pad54[0x8];
    s32 unk5C;
    s32 unk60;
    u8 pad64[0x40C];
    u8 unk470[0x80];
    s128 unk4F0[2];
    s32 unk510[0x14];
    s8 unk560;
    u8 pad561[0xF];
    s128 unk570;
    s32 unk580;
} Boss;

typedef struct {
    s32 (*run)(Boss *);
    u8 pad4[0x7C];
} BossKind;

typedef struct {
    u8 pad0[0x10];
    s128 unk10;
} Attacker;

void sound_play(s32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
s32 effect_follow(s32, s128 *, s32, s32, s128);
void func_00359570(void *, s32);
extern BossKind D_004D5A84[];
extern Pair D_004D5C90[];
extern s128 D_0051FCE0[], D_0051FCF0[];

s128 vehicle_on_hit(Boss *self) {
    Attacker *from = (Attacker *)low_word(script_arg(1));
    s32 kind = low_word(script_arg(2));
    s32 flags = low_word(script_arg(3));
    s128 place = script_arg(4);
    s128 way = script_arg(5);
    s32 left, next, effect;

    if (kind == 8 && self->unk60 < 5) {
        self->unk560 = 1;
        self->unk570 = vec_add_xyz(place, way);
        return vec_with_word_x(0, 3);
    }
    if (self->unk5C == 0 || self->unk580 > 0) {
        return 0;
    }
    if (self->unk50 == 1) {
        return 0;
    }
    if ((self->unk50 == 3 && !(flags & 0x200000))) {
        return 0;
    }
    if ((flags & 0x100000)) {
        return 0;
    }
    if (kind == 0x11 || kind == 0x12 || kind == 1 || kind == 0xD) {
        return 0;
    }
    if (kind == 0xC || kind == 0xE) {
        return 0;
    }
    if (self->unk50 == 3 && kind == 0x17) {
        return vec_with_word_x(0, 1);
    }
    effect_make_turned(D_0051FCE0[0], vec_scale_xyz(vec_add_xyz(place, from->unk10), 0.5f), 0, 0.7f);
    sound_play(0x1C2);
    sound_play(0x1824);
    camera_shake(0.7f, 12.0f, 2.7f, 0x25);
    self->unk580 = FRAMES(0x50);
    func_00359570(self->unk470, 2);
    self->unk60--;
    D_004D5A84[self->unk50].run(self);
    left = int_clamp(self->unk60, 0, 5);
    effect = D_004D5C90[left].b;
    next = D_004D5C90[left].a;
    if (effect >= 0 && self->unk510[effect] == 0) {
        self->unk510[effect] = effect_follow(effect_make(D_0051FCF0[0], 0), &self->unk4F0[effect], 0, 0, 0);
    }
    if (next >= 0) {
        func_00359570(self->unk470, next);
    }
    return vec_with_word_x(0, 3);
}
