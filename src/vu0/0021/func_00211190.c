#include "common.h"
#include "handle.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"
#include "angles.h"
#include "version.h"

/* What the function shows of the scene after a dance. The names are guesses. */
typedef struct {
    u8 pad0[0xC];
    s32 state;                 /* 0xC */
    s32 time;                  /* 0x10 */
    u8 pad14[0xDC];
    s32 score;                 /* 0xF0 */
    s32 other_score;           /* 0xF4 */
    u8 padF8[0x38];
    s32 models[30];            /* 0x130 */
    u8 pad1A8[8];
    VecUnion eye;              /* 0x1B0 */
    VecUnion target;           /* 0x1C0 */
    s32 unk1D0;
    u8 pad1D4[0x2C];
    Handle picture;            /* 0x200 */
    u8 pad210[0xB4];
    f32 unk2C4;
} Scene;

void func_00192E70(s32);
f32 float_cos(f32);
s32 sound_play(s32);
void func_0020EDC8(s32, s32);
void func_0020F0F8(s32, s32);
void func_002110E8(s32);
void dance_set_state(s32, s32);
void func_00214458(s32);
s32 func_00221A48(s128, s128);
void func_00221E20(s32);
void func_00222458(s32, void *);
void func_002224B0(s32, s64);
void func_002225C0(s32, s64);
void func_002228B8(s32, f32);
u8 func_00222B70(s32, f32, f32, f32);
s64 random_int_positive(void);
f32 random_fraction_signed(void);
f32 random_fraction(void);
void debug_printf(const char *, ...);
void *func_00224510(u32);
Handle sprite_window_make_picture(void *);
s32 effect_make_turned(s128, s128, s128, f32);
extern VecUnion D_003EE0F0[], D_003EE150[], D_003EE190[], D_003EE220[], D_003EE230[], D_003EE240[], D_00554D30[];
extern const char D_00513A10[];
extern s128 D_00513A30[], D_00513A40[], D_00513A50[];
extern f32 D_00535294, D_00535298;
extern s16 D_005353B0;


/* The end of a dance: thirty figures in a half circle, then the score, then away with them. */
void func_00211190(Scene *self) {
    s32 shown = 0;

    debug_printf(D_00513A10);
    switch (self->state) {
    case 0x64:
        D_005353B0 = 10;
        func_002110E8(10);
        shown = 1;
        if (self->time == 1) {
            s32 i;

            self->unk2C4 = 200.0f;
            self->eye.v = D_003EE220[0].v;
            self->target.v = D_003EE230[0].v;
            for (i = 0; i < 30; i++) {
                VecUnion name;
                VecUnion turn;
                f32 radius = 0.0f; /* matching device: the 0 set here serves the comparisons in angle_zx */
                f32 angle, x, z;
                s32 half;

                angle = angle_zx(self->eye.f[2] - self->target.f[2], self->eye.f[0] - self->target.f[0]);
                angle += (i - 15) * D_003EE240[0].f[2];
                half = self->score / 2;
                if (half >= 40 && half <= 50) {
                    name.v = D_003EE0F0[(s32) ((u64) random_int_positive() % 6)].v;
                } else if (half >= 20 && half < 40) {
                    name.v = D_003EE150[(s32) (random_int_positive() & 3)].v;
                } else if (half >= 0 && half < 19) {
                    name.v = D_003EE190[(s32) (random_int_positive() & 3)].v;
                } else {
                    name.v = D_003EE190[(s32) (random_int_positive() & 3)].v;
                }
                self->models[i] = func_00221A48(D_00513A30[0], name.v);
                radius = D_003EE240[0].f[0] + random_fraction() * 30.0f;
                x = self->target.f[0] + radius * float_cos(angle);
                z = self->target.f[2] + radius * float_cos(angle - 1.5707963f);
                func_00222B70(self->models[i], x, self->target.f[1] + D_003EE240[0].f[1], z);
                func_002225C0(self->models[i], 1);
                func_002224B0(self->models[i], 0);
                func_002228B8(self->models[i], random_fraction_signed() * 0.3f + 1.5f);
                turn.f[2] = 0.0f;
                turn.f[0] = 1.5707963f;
                turn.f[1] = angle_zx(self->target.f[2] - z, self->target.f[0] - x);
                func_00222458(self->models[i], &turn);
            }
        }
        self->unk2C4 -= self->unk2C4 * 0.04347826f;
        if (self->time >= 90 && self->unk2C4 < 1.0f) {
            sound_play(0x64);
            sound_play(0x66);
            sound_play(0x65);
            sound_play(0x67);
            sound_play(9);
            sound_play(0x178);
            sound_play(0x177);
            sound_play(0x31E2);
            sound_play(0x31E3);
            func_0020F0F8((s32) self, 0x67);
        }
        break;
    case 0x67:
        self->target.v = vec_add(self->target.v, vec_set(0.0f, D_00535294, 0.0f, 0.0f));
        func_002110E8(4);
        shown = self->time < 70;
        if (self->time == 150) {
            func_0020F0F8((s32) self, 0x69);
        }
        break;
    case 0x69:
        if (self->time == 80) {
            VecUnion way, side, up;
            s128 matrix[4];

            mat_identity(matrix);
            way.v = vec_sub(self->target.v, self->eye.v);
            side.v = vec_normalize(vec_set(way.f[2], 0.0f, -way.f[0], 0.0f));
            way.v = vec_normalize(way.v);
            up.f[0] = way.f[1] * side.f[2] - way.f[2] * side.f[1];
            up.f[1] = way.f[2] * side.f[0] - way.f[0] * side.f[2];
            up.f[2] = way.f[0] * side.f[1] - way.f[1] * side.f[0];
            up.v = vec_normalize(up.v);
            ((VecUnion *) matrix)[0].f[0] = side.f[0];
            ((VecUnion *) matrix)[0].f[1] = side.f[1];
            ((VecUnion *) matrix)[0].f[2] = side.f[2];
            ((VecUnion *) matrix)[1].f[0] = up.f[0];
            ((VecUnion *) matrix)[1].f[1] = up.f[1];
            ((VecUnion *) matrix)[1].f[2] = up.f[2];
            ((VecUnion *) matrix)[2].f[0] = way.f[0];
            ((VecUnion *) matrix)[2].f[1] = way.f[1];
            ((VecUnion *) matrix)[2].f[2] = way.f[2];
            D_00554D30[0].v = self->eye.v;
            if (self->unk1D0 == 1) {
                func_0020EDC8(self->score / 2, (s32) matrix);
            } else if (self->unk1D0 == 2) {
                s32 score = self->score;

                if (self->other_score < score) {
                    func_0020EDC8(score / 2, (s32) matrix);
                } else {
                    func_0020EDC8(self->other_score / 2, (s32) matrix);
                }
                if (self->score > self->other_score) {
                    self->picture = sprite_window_make_picture((void *) func_00224510(BY_VERSION(0x74, 0x73)));
                } else {
                    self->picture = sprite_window_make_picture((void *) func_00224510(BY_VERSION(0x75, 0x74)));
                }
                func_00214458((s32) &self->picture);
            }
            func_0020F0F8((s32) self, 0x6B);
        }
        break;
    case 0x6B:
        func_00192E70(90);
        if (self->time < 170) {
            func_002110E8(self->score);
        } else {
            func_002110E8(self->score / 4);
        }
        if (self->time == 200) {
            s32 i;

            func_00192E70(0);
            for (i = 0; i < 30; i++) {
                func_00221E20(self->models[i]);
            }
            func_0020F0F8((s32) self, 0x6D);
        }
        break;
    case 0x6D:
        dance_set_state((s32) self, 0x2722);
        break;
    }
    if (shown == 1) {
        effect_make_turned(D_00513A40[0], self->target.v, vec_set(0.0f, 0.0f, 0.0f, 0.0f), D_00535298);
        if (self->time & 1) {
            effect_make_turned(D_00513A50[0], self->target.v, vec_set(0.0f, 0.0f, 0.0f, 0.0f), 1.5f);
        }
    }
}
