#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "pair64.h"
#include "script_stack.h"
#include "globals/D_003DD270.h"
#include "game.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s32 unk0;
    f32 time;
    s32 unk8;
    u32 state;
    s32 count;
    s32 mode;
    u8 pad18[0x8];
    VecUnion size;
    VecUnion speed;
    u8 pad40[0x10];
    s32 wait;
    f32 unk54;
    u8 pad58[0x48];
    Pair64 unkA0;
    Pair64 unkB0;
    Pair64 rows[4];
    Pair64 unk100;
    Pair64 cursor;
    u8 pad120[0x70];
    Pair64 cells[4][5];
} Menu;

f32 float_cos(f32);
void func_0019AEE0(s32);
void projection_update(s32);
void fade_start(s32, s32, s128);
s128 pixels_to_window(s32, s32);
void saru_radar_draw_frame(Menu *);
void saru_radar_make_texts(Menu *);
s32 window_exists(Pair64 *);
void func_0026A918(Pair64 *, s32, s128);
void func_0026AA20(Pair64 *, s128);
void func_0026ABF8(Pair64 *, s128);
s128 func_0026B370(Pair64 *);
void sprite_window_set_place(Pair64 *, s128);
void func_0026B408(Pair64 *, s128);
void sprite_window_set_depth(Pair64 *, f32);
extern s128 D_0046A900[];
extern s128 D_0046A910[];
extern s128 D_0046A920[];
extern f32 D_00535410;
extern f32 D_00535414;
extern f32 D_00535418;

void saru_radar_destroy(Menu *self) {
    s128 corners[4];
    s32 i, j;

    self->count++;
    switch (self->state) {
    case 0:
        for (i = 0; i < 2; i++) {
            self->size.f[0] += self->speed.f[0];
            self->speed.f[0] += D_00535410;
        }
        if (self->size.f[0] > 1.3f) {
            self->state = 1;
            self->size.f[0] = 1.0f;
            self->wait = 0;
            saru_radar_make_texts(self);
            if (self->mode == 0) {
                fade_start(1, 8, 0);
            }
        }
        break;
    case 1:
        self->wait++;
        self->size.f[1] += self->speed.f[1];
        self->speed.f[1] += D_00535414 * (1.0f - self->size.f[1]);
        self->speed.f[1] *= D_00535418;
        if (self->wait > 40) {
            self->state = 2;
            self->size.f[1] = 1.0f;
            self->unk54 = 0.0f;
        }
        break;
    case 2:
        self->unk54 += 1.0f;
        break;
    }
    if (self->mode == 0) {
        D_003DD270.unk10 = self->size.f[0] * 256.0f;
        D_003DD270.unk14 = self->size.f[1] * (SCREEN_HEIGHT / 2);
        projection_update(0);
        saru_radar_draw_frame(self);
    }
    corners[0] = pixels_to_window(0x30, 0x98);
    corners[1] = pixels_to_window(0x160, 0x98);
    corners[2] = pixels_to_window(0x30, 0x100);
    corners[3] = pixels_to_window(0x160, 0x100);
    if (self->mode == 0) {
        window_exists(&self->cursor);
        func_0026ABF8(&self->cursor, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
        func_0026B408(&self->cursor, vec_sub(corners[1], D_0046A900[0]));
        sprite_window_set_depth(&self->cursor, 1160.0f);
        func_0026ABF8(&self->cursor, vec_set(1.0f, 0.0f, 0.0f, 0.0f));
    } else if (self->mode == 1) {
        func_0026B408(&self->cursor, D_0046A910[0]);
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 5; j++) {
            Pair64 cell = self->cells[i][j];

            if (self->count >= (i * j) >> 1) {
                f32 step = D_003B20A0.width_ratio * 18.0f;

                if (self->mode == 0) {
                    /* Both sides are the same in the game. */
                    sprite_window_set_place(&cell, vec_add(corners[i], i != 1 ? pixels_to_window(step * j, 0) : pixels_to_window(step * j, 0)));
                } else {
                    Pair64 row;
                    VecUnion pos;

                    switch (i) {
                    case 0:
                        row = self->rows[0];
                        break;
                    case 1:
                        row = self->rows[1];
                        break;
                    case 2:
                        row = self->rows[2];
                        break;
                    case 3:
                        row = self->rows[3];
                        break;
                    }
                    pos.v = func_0026B370(&row);
                    pos.f[0] = pos.f[0] + j * 0.05f - 0.03f;
                    pos.f[1] += 0.06f;
                    sprite_window_set_place(&cell, pos.v);
                }
                func_0026A918(&cell, 3, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
                func_0026AA20(&cell, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
            }
        }
    }
    func_0026A918(&self->unk100, 0, vec_set(float_cos(self->time * 0.02f) * (0.032f * 3.1415926f), 0.0f, 0.0f, 0.0f));
    if (self->mode == 0) {
        sprite_window_set_place(&self->unkA0, vec_add(func_0026B370(&self->unkB0), D_0046A920[0]));
    }
    if (self->mode == 0) {
        func_0019AEE0(0x9237);
    }
}
