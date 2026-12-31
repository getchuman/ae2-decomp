#include "common.h"
#include "version.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "script_stack.h"
#include "game.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x18];
    s32 unk18;
    u32 mode;
    u8 pad20[0x20];
    s32 count;
    u8 pad44[0x4C];
    s32 time;
    u8 pad94[0x17C];
    s128 unk210;
    s128 unk220;
    s128 mark;
    s128 title;
    u8 pad250[0x100];
    s128 from[0x20];
    s128 rows[0x20];
    u8 pad750[0x30];
#ifdef VERSION_SCPS_15025
    u8 pad780[0x204];
#else
    f32 unk780;
    u8 pad784[0x204];
#endif
    u16 unk988;
    u8 pad98A[0xA];
    s32 unk994;
} Menu;
typedef union {
    s128 v;
    f32 f[4];
    HandleWide h;
} Vector;

f32 func_0019B638(s32);
s128 func_0019B5B0(s32);
s128 dvt_send_read_value(s128, s128, s128);
void func_0023EA58(Menu *);
void func_0023F1B0(Menu *);
void func_0023F4B0(Menu *);
void func_0023FB68(Menu *);
void func_00240628(Menu *);
void func_00241778(Menu *);
s32 window_exists(s128 *);
s32 win_post(s128 *, s128, s128);
void sprite_window_set_color(s128 *, s128);
Vector func_0026A758(s128 *, u32);
void func_0026A918(s128 *, s32, s128);
void func_0026AA20(s128 *, s128);
s128 func_0026B370(s128 *);
void sprite_window_set_place(s128 *, s128);
void func_0026B408(s128 *, s128);
void func_0026B578(s128 *, s128);
void func_00332628(f32, s32, f32, s32, s128, s128);
extern s128 D_0048C840[];
extern s128 D_0048CC70[];
extern s128 D_00519C80[];
extern s128 D_00519C90[];
extern s128 D_00519CA0[];
extern s128 D_00519CB0[];
extern s128 D_00519CC0[];
extern s128 D_00519CD0[];
extern s128 D_00519CE0[];
extern s128 D_00519CF0[];
extern s128 D_00519D00[];

/* x and y the same, z and w 0. */
static inline s128 twice(f32 x) {
    s128 r;

    __asm__("pextlw %0,%1,%1" : "=r"(r) : "r"(x));
    return r;
}

void func_002417F0(Menu *self) {
#ifdef VERSION_SCPS_15025
    Vector right;
#else
    Vector left, right;
#endif
    s32 i, time, step;
    f32 grey;
    s128 *row;
    s128 *from;

    switch (self->mode) {
    case 1:
    case 2:
        if (window_exists(D_0048CC70)) {
            win_post(D_0048CC70, D_00519C80[0], 0);
        }
        break;
    }
    switch (self->mode) {
    case 0:
        func_00240628(self);
        break;
    case 1:
        func_0023F1B0(self);
        break;
    case 2:
        func_0023F4B0(self);
        break;
    case 3:
        func_0023EA58(self);
        break;
    }
    if (self->unk18 != 1) {
        return;
    }
    if (self->mode == 3 || self->mode == 1 || self->unk988 == 1) {
#ifdef VERSION_SCPS_15025
        func_0026B408(&self->unk210, vec_set(0.9f - 1.0f, 0.93f, 0.0f, 0.0f));
        func_0026B408(&self->unk220, vec_set(1.76f, 0.925f, 0.0f, 0.0f));
    } else {
        f32 x = 0.9f;
        f32 d = 0.14f;

        d *= D_003B20A0.width_ratio;

        func_0026B408(&self->unk210, vec_set(x, 0.93f, 0.0f, 0.0f));
        func_0026B408(&self->unk220, vec_set(x - d, 0.925f, 0.0f, 0.0f));
    }
#else
        left.v = dvt_send_read_value(D_00519C90[0], D_00519CA0[0], vec_set(0.5f, 0.5f, 1.0f, 1.0f));
        right.v = dvt_send_read_value(D_00519CB0[0], D_00519CC0[0], vec_set(0.5f, 0.5f, 1.0f, 1.0f));
        func_00332628(left.f[0] + self->unk780, 0x40, left.f[1], 0x1E, vec_set(left.f[2], left.f[3], 1.0f, 1.0f), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        func_00332628(right.f[0] - self->unk780, 4, right.f[1], 0x1E, vec_set(right.f[2], right.f[3], 1.0f, 1.0f), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        if (self->unk988 != 1) {
            self->unk780 = 1.2f;
            self->unk780 = float_min(float_max(self->unk780, 0.0f), 1.2f);
        } else if (self->unk994 != 0 && self->mode != 3 && self->mode != 1) {
            self->unk780 = 0.0f;
        } else {
            self->unk780 = 1.2f;
        }
    } else {
        self->unk780 = 0.0f;
        right.v = dvt_send_read_value(D_00519CD0[0], D_00519CE0[0], vec_set(0.5f, 0.5f, 1.0f, 1.0f));
        left.v = dvt_send_read_value(D_00519CF0[0], D_00519D00[0], vec_set(0.5f, 0.5f, 1.0f, 1.0f));
        func_00332628(right.f[0], 0x40, right.f[1], 0x1E, vec_set(right.f[2], right.f[3], 1.0f, 1.0f), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        func_00332628(left.f[0], 4, left.f[1], 0x1E, vec_set(left.f[2], left.f[3], 1.0f, 1.0f), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    }
#endif
    /* The first test is in the original too: both branches do the same. */
    if (self->unk988 == 1 && self->mode == 3) {
        func_0026B408(&self->mark, D_0048C840[0]);
    } else if (self->mode == 3) {
        func_0026B408(&self->mark, D_0048C840[0]);
    } else {
        func_0026B408(&self->mark, vec_set(-0.355f, 0.94f, 0.0f, 0.0f));
    }
    step = D_003B20A0.frame & 0xF;
    grey = 255.0f;
    if (step != 0) {
        grey = 200.0f - step * 72.0f * 0.0625f;
    }
    sprite_window_set_color(&self->mark, vec_set(grey, grey, grey, grey));
    func_0023FB68(self);
    i = 0;
    if (i < self->count) {
        row = self->rows;
        from = self->from;

        for (; i < self->count; i++, row++, from++) {
            if (window_exists(row)) {
                sprite_window_set_place(row, func_0026B370(from));
                sprite_window_set_color(row, vec_set(128.0f, 128.0f, 128.0f, 80.0f));
                right = func_0026A758(from, 1);
                func_0026A918(row, 1, vec_mul(right.v, vec_only_x(0.35f)));
                func_0026B578(row, twice(1.05f));
            }
        }
    }
    row = &self->title;
    if (window_exists(row)) {
        time = self->time;
        func_0026AA20(row, func_0019B5B0(time));
        func_0026A918(row, 1, vec_only_x(func_0019B638(time)));
        self->time++;
    }
    func_00241778(self);
}
