#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "screen_point.h"
#include "script_stack.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    void *lines;
    f32 x, y;
    s32 count;
    s32 unk10;
    s32 unk14;
} List;

typedef struct {
    u8 pad0[0x8];
    s32 mode;
    u8 padC[0x10];
    s32 timer;
    s32 index;
    u8 pad24[0x30];
    List actions; /* 0x54 */
    u8 pad6C[0x48];
    f32 step; /* 0xB4 */
} Menu;

typedef struct {
    s32 left, right, up, down;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} Pressed;

typedef struct {
    u8 pad0[0x1B00];
} Rope;

typedef struct {
    u8 pad0[0x10];
    s128 places[32];
    u8 pad210[0x70];
    Rope ropes[32];
} World;

Pressed *func_00223810(s32);
void func_00223480(char *, ...);
void func_0024DC18(Rope *, s32);
s32 func_0024DC20(Rope *);
void func_0024DC48(Rope *, s32);
s128 func_0024DE10(Rope *, s32);
void func_0024DEA8(Rope *, s128);
s128 func_0024F548(s128);
s128 func_0024F5C8(s128);
void func_00259580(List *, void *, s32, f32, f32);
void func_002595A8(List *, f32, f32);
void func_002595B8(List *);
s32 func_002596E8(List *);
void func_00259760(Menu *, s32);
extern f32 D_003E01D0[];
extern VecUnion D_0048D2A0[];
extern u8 D_0048D668[];
extern World D_0048E300;
extern Rope D_0048E580[]; /* the same as D_0048E300.ropes */
extern char D_0051B980[], D_0051B9A8[];

/* The menu in which one of 32 ropes is chosen (100) and an action for it (103): move it on a grid (105) or change its length
   (107). The camera follows the rope. */
void func_0025BDB0(Menu *self) {
    self->timer++;
    func_00223480(D_0051B980, self->index);
    switch (self->mode) {
    case 100:
        if (self->timer >= 6) {
            VecInts point;
            s32 old;

            point.v = screen_point_any(func_0024DE10(&D_0048E580[self->index], 0));
            old = self->index;
            if (func_00223810(0)->left == 1) {
                self->index -= self->index > 0;
            } else if (func_00223810(0)->right == 1) {
                self->index++;
                if (self->index >= 32) {
                    self->index = 31;
                }
            }
            if (old != self->index) {
                func_0024DC18(&D_0048E580[old], 0);
            }
            if (func_00223810(0)->unk14 == 1) {
                self->mode = 103;
                func_00259580(&self->actions, D_0048D668, 4, 200.0f, 100.0f);
            } else if (func_00223810(0)->unk1C == 1) {
                func_00259760(self, 0);
                return;
            }
        }
        break;
    case 103: {
        VecInts point;

        point.v = screen_point(func_0024DE10(&D_0048E580[self->index], 0));
        func_002595A8(&self->actions, point.w[0], point.w[1] + 8.0f);
        func_002595B8(&self->actions);
        switch (func_002596E8(&self->actions)) {
        case 0:
            self->mode = 105;
            self->step = 1.0f;
            break;
        case 1:
            self->mode = 107;
            break;
        case 2:
            break;
        case 3:
            self->mode = 100;
            break;
        }
        if (func_00223810(0)->unk1C == 1) {
            self->mode = 100;
        }
        break;
    }
    case 105: {
        VecInts at;
        VecInts point;

        point.v = screen_point(func_0024DE10(&D_0048E580[self->index], 0));
    {
        f32 step = self->step;
        s128 *place = &D_0048E300.places[self->index];
        s32 left, right, up, down;
        VecInts move;

        left = func_00223810(0)->left;
        right = func_00223810(0)->right;
        up = func_00223810(0)->up;
        down = func_00223810(0)->down;
        if (!(D_003B20A0.unk44 & 0xF)) {
            if (D_003E01D0[0] < -0.2f) {
                self->step -= 1.0f;
            } else if (D_003E01D0[0] > 0.2f) {
                self->step += 1.0f;
            }
            self->step = float_clamp(self->step, 0.1f, 10.0f);
        }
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
        at.v = vec_add(*place, vec_set(move.f[0] - float_mod(move.f[0], self->step), move.f[1] - float_mod(move.f[1], self->step), 0.0f, 0.0f));
        D_0048E300.places[self->index] = at.v;
        func_0024DEA8(&D_0048E300.ropes[self->index], func_0024F548(at.v));
        if (func_00223810(0)->unk1C == 1) {
            self->mode = 103;
        }
    }
        break;
    }
    case 107: {
        VecInts point;
        s32 left, right;
        Rope *rope;
        s32 length;

        point.v = screen_point_any(func_0024DE10(&D_0048E580[self->index], 0));
        left = func_00223810(0)->left;
        right = func_00223810(0)->right;
        rope = &D_0048E580[self->index];
        length = func_0024DC20(rope);
        if (left == 1 || left > 10) {
            length -= length >= 4;
        }
        if (right == 1 || right > 10) {
            length += length < 125;
        }
        func_0024DC48(rope, length);
        if (func_00223810(0)->unk1C == 1) {
            self->mode = 103;
        }
        break;
    }
    }
    func_0024DC18(&D_0048E580[self->index], 1);
    D_0048D2A0[0].v = vec_add(D_0048D2A0[0].v, vec_scale(vec_sub(vec_add(func_0024F5C8(func_0024DE10(&D_0048E580[self->index], 0)), vec_set(0.0f, -30.0f, 0.0f, 0.0f)), D_0048D2A0[0].v), 0.2f));
    func_00223480(D_0051B9A8, D_0048D2A0[0].f[0]);
}
