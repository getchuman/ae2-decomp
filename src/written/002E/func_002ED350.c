#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x40];
    s128 dir;
    s128 dir2;
    s128 at;
    s128 last;
    s128 center;
    s32 state;
    u8 unk94[8];
    f32 unk9C;
    f32 size;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    f32 radius;
    u8 unkB4[12];
    s128 push;
} Point; /* size 0xD0 */

typedef struct {
    u8 unk0[0x20];
    s128 pos;
    u8 unk30[0x390];
    s32 parts[4];
    s32 part; /* index into parts, below 0 for none */
    u8 unk3D4[0x2C];
    s128 offset;
    s32 model;
    Point *points;
    s32 across;
    s32 down;
    u8 unk420[8];
    f32 noise;
    f32 radius;
    u8 unk430[0x30];
    s32 flags;
} Self;

f32 func_001A2C40(f32);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
s32 func_003357A8(s32, s128);
s128 func_00338108(s32, s32);
s32 func_0033B780(s32);

static inline f32 sine(f32 angle) {
    return func_001A2C40(angle);
}

static inline f32 cosine(f32 angle) {
    return func_001A2C40(angle - 1.5707963f);
}

/* Puts the points on a sphere, or on a part of it with flag 0x80, around a place or a part of the model. */
void func_002ED350(s32 unused, Self *self, f32 size) {
    s128 center, v, dir;
    s32 i, j;
    f32 step, start, a, b;
    Point *p;
    s32 across = self->across;
    s32 down = self->down;

    if (self->part < 0) {
        center = self->pos;
    } else {
        s32 part = func_0033B780(self->parts[self->part]);

        if (part == 0) {
            return;
        }
        center = func_001DA888(part);
        if (vec_is_nonzero(self->offset)) {
            if (func_003357A8(0x70003210, func_001DA898(part)) != 0) {
                v = mat_apply((void *) 0x70003210, self->offset);
                center = vec_add_xyz(center, v);
            } else {
                center = vec_add_xyz(center, self->offset);
            }
        }
    }
    if (self->flags & 0x80) {
        start = -0.62831843f;
        step = 1.5707963f / (down - 1);
    } else {
        start = 0.0f;
        step = 3.1415926f / (down - 1);
    }
    a = 0.0f;
    p = self->points;
    for (i = 0; i < across; i++) {
        f32 s = sine(a);
        f32 c = cosine(a);

        b = start;
        for (j = 0; j < down; j++) {
            p->dir = vec_set(cosine(b) * s, sine(b), cosine(b) * c, 1.0f);
            dir = vec_add_xyz(p->dir, vec_scale(vec_random(), self->noise));
            p->unk9C = 1.0f;
            p->dir = dir;
            p->dir2 = dir;
            v = vec_add_xyz(center, vec_scale(dir, self->radius));
            p->state = 1;
            p->center = center;
            p->at = v;
            p->last = v;
            p->radius = self->radius;
            p->size = size;
            p->unkA4 = 0.0f;
            p->unkA8 = 0.0f;
            p->unkAC = 0.0f;
            if (self->flags & 1) {
                if (self->model != 0) {
                    p->push = func_00338108(self->model, 2);
                    p->push = vec_with_y(p->push, 0.0f);
                }
            } else {
                p->push = vec_unit_w();
            }
            b += step;
            p++;
        }
        a += 6.2831851f / across;
    }
}
