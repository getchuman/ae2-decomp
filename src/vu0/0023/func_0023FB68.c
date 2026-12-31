#include "common.h"
#include "float_minmax.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x1C];
    s32 mode;                  /* 0x1C */
    s32 unk20;
    u8 pad24[0x50];
    f32 radius;                /* 0x74 */
    f32 radius_goal;           /* 0x78 */
    f32 angle_goal;            /* 0x7C */
    f32 angle;                 /* 0x80 */
    s32 chosen;                /* 0x84 */
    u8 pad88[0x208];
    Handle pictures[11];       /* 0x290 */
} Menu;

typedef struct {
    u8 pad0[0x43];
    s8 unk43;
} Item;

f32 float_cos(f32);
void func_0023F920(Menu *, s32);
void func_00241D68(Menu *);
void func_0026A4C0(Handle *, u16, u16, u16, u16);
void sprite_window_set_color(Handle *, s128);
void func_0026A5B0(Handle *, s128, s32);
void func_0026AA20(Handle *, s128);
void sprite_window_set_texture(Handle *, s32);
s128 func_0026B370(Handle *);
void sprite_window_set_place(Handle *, s128);
void func_0026B578(Handle *, s128);
void sprite_window_set_depth(Handle *, f32);
s32 gadget_entry(s32);
extern VecUnion D_0048C760[], D_0048C770[], D_0048C780[], D_0048C790[];
extern s128 D_0048C7A0[], D_0048C7B0[];
extern s32 D_00519B80[], D_00519B90[];
extern f32 D_00535588, D_0053558C;

/* As angle_wrap in float_minmax.h, with the full turn in a variable. */
static inline f32 wrap(f32 x) {
    f32 turn = 6.2831851f;

    if (x < 0.0f) {
        return float_mod(x - 3.1415926f, turn) + 3.1415926f;
    }
    return float_mod(x + 3.1415926f, turn) - 3.1415926f;
}

/* The items of a menu on a ring: each picture gets its part of the texture, its color, and its place, which follows the chosen one. */
void func_0023FB68(Menu *self) {
    VecUnion goal;
    VecUnion place;
    Handle *picture;
    f32 angle;
    s32 count = 11;
    f32 steps;
    s32 i;
    s32 j;
    s32 k;

    func_00241D68(self);
    func_0026A4C0(&self->pictures[0], 0, 0, 0x60, 0x60);
    func_0026A4C0(&self->pictures[1], 0x60, 0, 0x60, 0x60);
    func_0026A4C0(&self->pictures[2], 0xC0, 0, 0x60, 0x60);
    func_0026A4C0(&self->pictures[4], 0x180, 0, 0x60, 0x60);
    func_0026A4C0(&self->pictures[3], 0x120, 0, 0x60, 0x60);
    func_0026A4C0(&self->pictures[6], 0x60, 0x60, 0x60, 0x60);
    func_0026A4C0(&self->pictures[5], 0, 0x60, 0x60, 0x60);
    func_0026A4C0(&self->pictures[8], 0x120, 0x60, 0x60, 0x60);
    func_0026A4C0(&self->pictures[7], 0xC0, 0x60, 0x60, 0x60);
    func_0026A4C0(&self->pictures[9], 0x180, 0x60, 0x60, 0x60);
    func_0026A4C0(&self->pictures[10], 0, 0, 0x60, 0x60);
    for (i = 0; i < 10; i++) {
        sprite_window_set_texture(&self->pictures[i], (s32) D_00519B80);
    }
    sprite_window_set_texture(&self->pictures[10], (s32) D_00519B90);
    for (k = 1; k < 12; k++) {
        s32 kind = ((Item *) gadget_entry(k))->unk43;

        if (kind == 0 || kind == 3) {
            sprite_window_set_color(&self->pictures[k - 1], vec_set(128.0f, 128.0f, 128.0f, 60.0f));
            sprite_window_set_texture(&self->pictures[k - 1], (s32) D_00519B90);
            func_0026A4C0(&self->pictures[k - 1], 0x60, 0, 0x60, 0x60);
        }
        if (kind == 2 || kind == 3) {
            if (D_003B20A0.stage == 7) {
                sprite_window_set_color(&self->pictures[k - 1], vec_set(12.0f, 12.0f, 12.0f, 160.0f));
            } else {
                sprite_window_set_color(&self->pictures[k - 1], vec_set(8.0f, 9.0f, 10.0f, 110.0f));
            }
        }
    }
    if (self->unk20 < 4) {
        self->radius = self->radius_goal;
    } else {
        self->radius += (self->radius_goal - self->radius) * 0.12857271f;
    }
    steps = count;
    self->angle_goal = (self->chosen - 1.0f) * 0.5711986f + 1.5707963f;
    self->angle += wrap(self->angle_goal - self->angle) * 0.25f;
    if (self->mode == 3) {
        goal.v = D_0048C770[0].v;
    } else {
        goal.v = D_0048C760[0].v;
    }
    place.v = vec_sub(goal.v, D_0048C780[0].v);
    place.v = vec_scale(place.v, 0.10f);
    D_0048C780[0].v = vec_add(D_0048C780[0].v, place.v);
    angle = self->angle;
    for (j = 1; j < 12; j++) {
        f32 x, y, light;

        picture = &self->pictures[j - 1];
        x = D_0048C780[0].f[0] + D_0048C790[0].f[0] * self->radius * float_cos(angle);
        y = D_0048C780[0].f[1] + D_0048C790[0].f[1] * self->radius * float_cos(angle - 1.5707963f);
        place.v = vec_set(x, y, 0.0f, 0.0f);
        place.v = vec_add(place.v, D_0048C7B0[0]);
        sprite_window_set_place(picture, place.v);
        func_0026A5B0(picture, vec_set(1.0f, 1.0f, 1.0f, 1.0f), 3);
        if (j == self->chosen) {
            func_0026B578(picture, vec_set(D_00535588 * 2.0f, D_00535588 * 2.0f, 0.0f, 0.0f));
            if (self->mode == 3) {
                func_0023F920(self, j);
                if (self->mode == 3 && ((Item *) gadget_entry(j))->unk43 == 1) {
                    func_0026A5B0(picture, vec_set(1.0f, 1.0f, 1.0f, float_cos(D_003B20A0.frame * 13 * 3.1415926f * 0.0055555553f) * 0.3f + 1.0f), 3);
                }
            }
        } else {
            func_0026B578(picture, vec_set(D_00535588, D_00535588, 0.0f, 0.0f));
        }
        if (self->mode == 3) {
            if (((Item *) gadget_entry(j))->unk43 == 1) {
                func_0026AA20(picture, D_0048C7A0[0]);
            } else {
                func_0026AA20(picture, vec_set(60.0f, 80.0f, 180.0f, 20.0f));
            }
        } else {
            if (((Item *) gadget_entry(j))->unk43 == 1) {
                func_0026AA20(picture, vec_set(128.0f, 128.0f, 128.0f, 50.0f));
            } else {
                func_0026AA20(picture, vec_set(60.0f, 80.0f, 180.0f, 20.0f));
            }
        }
        angle -= 6.2831851f / steps;
        goal.v = func_0026B370(picture);
        sprite_window_set_depth(picture, (1.0f - goal.f[1]) * 100.0f);
        light = float_clamp(goal.f[1] * (1.0f / D_0053558C), 0.0f, 1.0f);
        func_0026A5B0(picture, vec_set(light, light, light, 1.0f), 2);
    }
}
