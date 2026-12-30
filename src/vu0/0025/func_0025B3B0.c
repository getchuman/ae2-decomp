#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "screen_point.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x8];
    s32 mode;
    u8 padC[0x1C];
    s32 timer;
    s32 index;
    u8 pad30[0x3C];
    u8 cursor[4];
} Menu;

typedef struct {
    s32 left, right, up, down;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} Pressed;

typedef struct {
    u8 pad0[0x3AC70];
    s128 places[5];
} World;

Pressed *func_00223810(s32);
s128 func_0024F548(s128);
void func_00259580(void *, void *, s32, f32, f32);
void func_002595A8(void *, f32, f32);
void func_002595B8(void *);
s32 func_002596E8(void *);
void func_00259760(Menu *, s32);
extern s128 D_0048D2A0[];
extern u8 D_0048D658[];
extern World D_0048E300;

/* The menu in which one of five places is chosen (100), looked at (103) and moved (105). The camera follows the place. */
void func_0025B3B0(Menu *self) {
    VecInts point;

    self->timer++;
    switch (self->mode) {
    case 100:
        if (self->timer >= 6) {
            point.v = screen_point_any(func_0024F548(D_0048E300.places[self->index]));
            if (func_00223810(0)->left == 1) {
                self->index -= self->index > 0;
            } else if (func_00223810(0)->right == 1) {
                self->index += self->index < 4;
            }
            if (func_00223810(0)->unk14 == 1) {
                self->mode = 103;
                func_00259580(self->cursor, D_0048D658, 2, 200.0f, 100.0f);
            }
            if (func_00223810(0)->unk1C == 1) {
                func_00259760(self, 0);
            }
        }
        break;
    case 103:
        point.v = screen_point(func_0024F548(D_0048E300.places[self->index]));
        func_002595A8(self->cursor, point.w[0], point.w[1] + 8.0f);
        func_002595B8(self->cursor);
        switch (func_002596E8(self->cursor)) {
        case 0:
            self->mode = 105;
            break;
        case 1:
            break;
        case 2:
            self->timer = 0;
            self->mode = 100;
            break;
        }
        if (func_00223810(0)->unk1C == 1) {
            self->timer = 0;
            self->mode = 100;
        }
        break;
    case 105:
        point.v = screen_point(func_0024F548(D_0048E300.places[self->index]));
    {
        f32 step = 1.0f;
        /* matching device: the offset of places[index] on its own; &D_0048E300.places[index] becomes one constant */
        s32 offset = 0x3AC70 + self->index * 16;
        s128 *place = (s128 *) ((u8 *) &D_0048E300 + offset);
        s32 left, right, up, down;
        VecUnion move;

        left = func_00223810(0)->left;
        right = func_00223810(0)->right;
        up = func_00223810(0)->up;
        down = func_00223810(0)->down;
        move.v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        if (left == 1 || left > 10) {
            move.v = vec_add(move.v, vec_set(-step, 0.0f, 0.0f, 0.0f));
        }
        if (right == 1 || right > 10) {
            move.v = vec_add(move.v, vec_set(step, 0.0f, 0.0f, 0.0f));
        }
        if (up == 1 || up > 10) {
            move.v = vec_add(move.v, vec_set(0.0f, step, 0.0f, 0.0f));
        }
        if (down == 1 || down > 10) {
            move.v = vec_add(move.v, vec_set(0.0f, -step, 0.0f, 0.0f));
        }
        D_0048E300.places[self->index] = vec_add(*place, move.v);
        if (func_00223810(0)->unk1C == 1) {
            self->timer = 0;
            self->mode = 103;
        }
    }
        break;
    }
    D_0048D2A0[0] = vec_add(D_0048D2A0[0], vec_scale(vec_sub(vec_add(D_0048E300.places[self->index], vec_set(0.0f, -30.0f, 0.0f, 0.0f)), D_0048D2A0[0]), 0.2f));
}
