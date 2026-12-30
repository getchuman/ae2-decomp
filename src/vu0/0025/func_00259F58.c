#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "screen_point.h"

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
    u8 padC[0x24];
    s32 timer;
    s32 index;
    u8 pad38[0x4C];
    List actions; /* 0x84 */
    List kinds;   /* 0x9C */
} Menu;

typedef struct {
    s32 left, right, up, down;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 pad20[0x20];
    s32 unk40;
    s32 unk44;
} Pressed;

typedef struct {
    s128 at;
    s32 kind;
    u8 pad14[0xC];
    VecUnion camera; /* 0x20 */
    f32 radius;      /* 0x30 */
    u8 pad34[0xCC];
} Spot;

typedef struct {
    u8 pad0[0x3B170];
    Spot spots[32];
} World;

Pressed *func_00223810(s32);
void func_00223480(char *, ...);
s128 func_0024F548(s128);
void func_00259580(List *, void *, s32, f32, f32);
void func_002595A8(List *, f32, f32);
void func_002595B8(List *);
s32 func_002596E8(List *);
void func_00259760(Menu *, s32);
extern s128 D_0048D2A0[];
extern u8 D_0048D608[], D_0048D630[];
extern World D_0048E300;
extern Spot D_004C9470[]; /* the same as D_0048E300.spots */
extern char D_0051B860[];

/* The menu in which one of 32 spots is chosen (103) and an action for it (105): move it (107), change its kind (111, 116),
   its radius (121) or its camera (131). The camera follows the spot. */
void func_00259F58(Menu *self) {
    self->timer++;
    switch (self->mode) {
    case 100:
        self->index = 0;
        self->mode = 103;
        break;
    case 103: {
        VecInts point;
        VecInts at;

        if (func_00223810(0)->left == 1 || func_00223810(0)->left > 10) {
            self->index -= self->index > 0;
        } else if (func_00223810(0)->right == 1 || func_00223810(0)->right > 10) {
            self->index += self->index < 31;
        }
        at.v = D_0048E300.spots[self->index].at;
        point.v = screen_point_any(func_0024F548(at.v));
        if (self->timer >= 6) {
            if (func_00223810(0)->unk1C == 1) {
                func_00259760(self, 0);
            } else if (func_00223810(0)->unk14 == 1) {
                self->mode = 105;
                func_00259580(&self->actions, D_0048D608, 5, 200.0f, 100.0f);
            }
        }
        break;
    }
    case 105: {
        VecInts point;
        VecInts at;

        at.v = D_0048E300.spots[self->index].at;
        point.v = screen_point_any(func_0024F548(at.v));
        func_002595A8(&self->actions, point.w[0], point.w[1] + 8.0f);
        func_002595B8(&self->actions);
        switch (func_002596E8(&self->actions)) {
        case 0:
            self->mode = 107;
            break;
        case 1:
            self->mode = 111;
            break;
        case 2:
            self->mode = 121;
            break;
        case 3:
            self->mode = 131;
            break;
        case 4:
            self->mode = 103;
            break;
        }
        if (func_00223810(0)->unk1C == 1) {
            self->mode = 103;
        }
        break;
    }
    case 107: {
        VecInts point;
        VecInts at;

        at.v = D_0048E300.spots[self->index].at;
        point.v = screen_point(func_0024F548(at.v));
    {
        f32 step = 1.0f;
        /* matching device: the offset of spots[index] on its own; &D_0048E300.spots[index] becomes one constant */
        s32 offset = 0x3B170 + self->index * 256;
        s128 *place = (s128 *) ((u8 *) &D_0048E300 + offset);
        s32 left, right, up, down;
        VecInts move;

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
        D_0048E300.spots[self->index].at = vec_add(*place, move.v);
        if (func_00223810(0)->unk1C == 1) {
            self->mode = 105;
        }
    }
        break;
    }
    case 111:
        func_00259580(&self->kinds, D_0048D630, 5, 200.0f, 100.0f);
        self->mode = 116;
        break;
    case 116: {
        Spot *spot = &D_004C9470[self->index];
        s32 old = spot->kind;
        s32 kind;
        VecInts point;
        VecInts at;

        at.v = spot->at;
        point.v = screen_point_any(func_0024F548(at.v));
        func_002595A8(&self->kinds, point.w[0], point.w[1] + 8.0f);
        func_002595B8(&self->kinds);
        kind = func_002596E8(&self->kinds);
        if (kind != -1 && kind != old && kind != 0x9D) {
            spot->kind = kind;
            self->mode = 105;
        } else if (kind == 0x9D) {
            self->mode = 105;
        }
        break;
    }
    case 121: {
        Spot *spot = &D_004C9470[self->index];

        if (func_00223810(0)->left > 0) {
            spot->radius -= 1.0f;
            if (spot->radius < 1.0f) {
                spot->radius = 1.0f;
            }
        } else if (func_00223810(0)->right > 0) {
            spot->radius += 1.0f;
            if (spot->radius > 50.0f) {
                spot->radius = 50.0f;
            }
        }
        if (func_00223810(0)->unk1C == 1) {
            self->mode = 105;
        }
        break;
    }
    case 131: {
        Spot *spot = &D_004C9470[self->index];
        f32 step;

        if (func_00223810(0)->left > 0) {
            spot->camera.f[0] -= 1.0f;
        } else if (func_00223810(0)->right > 0) {
            spot->camera.f[0] += 1.0f;
        }
        if (func_00223810(0)->up > 0) {
            spot->camera.f[1] += 1.0f;
        } else if (func_00223810(0)->down > 0) {
            spot->camera.f[1] -= 1.0f;
        }
        step = 0.0f;
        if (func_00223810(0)->unk44 > 0) {
            step = 1.0f;
        } else if (func_00223810(0)->unk40 > 0) {
            step = -1.0f;
        }
        spot->camera.f[2] += step;
        func_00223480(D_0051B860, spot->camera.f[2]);
        if (func_00223810(0)->unk1C == 1) {
            self->mode = 105;
        }
        break;
    }
    }
    {
        Spot *spot = &D_004C9470[self->index];
        VecInts shift;

        shift.v = vec_unit_w();
        if (self->mode == 131) {
            shift.v = spot->camera.v;
        }
        D_0048D2A0[0] = vec_add(vec_add(D_0048D2A0[0], vec_scale(vec_sub(vec_add(D_0048E300.spots[self->index].at, vec_set(0.0f, -30.0f, 0.0f, 0.0f)), D_0048D2A0[0]), 0.2f)), shift.v);
    }
}
