#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(8))) Point;

typedef union {
    s128 v;
    Point p;
    f32 f[4];
} PointUnion;

typedef struct {
    Point now, before;
} Joint;

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[0x4];
    s32 unk18;
    u8 pad1C[0x14];
    u16 unk30;
    u8 pad32[0x2];
    s32 player;
    u16 unk38;
    u8 pad3A[0x156];
    Joint joints[9];
    u8 pad2B0[0x75A0];
    u32 unk7850;
    f32 unk7854;
    s32 unk7858;
    s32 unk785C;
    s32 unk7860;
} Runner;

typedef struct {
    u8 pad0[0x40];
    s32 unk40;
} Body;

typedef struct {
    s128 row[4];
} Matrix;

typedef struct {
    u8 pad0[0x44];
    s32 unk44;
    u8 pad48[0x94];
    s32 unkDC;
} Clock;

s32 func_001AE520(s32, s32, s32);
s32 func_001B7A08(s32, s32, s32);
void func_00222AA0(s32, Matrix *);
void func_002303B0(Runner *);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_003433D0(s32);
Matrix *func_00343410(s32, s128);
s32 func_00348628(Matrix *, Body *, s128);
extern u32 D_003B20E4[];
extern s8 D_003E06A2[];
extern s32 D_0046D810[];
extern VecUnion D_005186E0[], D_005186F0[], D_00518700[], D_00518710[], D_00518720[], D_00518730[], D_00518740[], D_00518750[], D_00518760[];
extern s128 D_00518770[], D_00518780[], D_005187A0[];
extern f32 D_005354A8;
extern f32 D_005354AC;

/* matching device: as float_sqrt in float_minmax.h, but the result is in the register of the square. */
static inline f32 root(f32 x) {
    __asm__ volatile("sqrt.s %0,%0" : "+f"(x));
    return x;
}

static inline void point_set(Point *to, Point from) {
    to->x = from.x;
    to->y = from.y;
    to->z = from.z;
    to->w = from.w;
}

/* Takes the new places of nine joints from the model and lets the feet raise dust. For three of the characters the two hands are
   watched as well: when they cross the distance of 1.7 in the right move, something shows between them. */
void func_002311C8(Body *body, Runner *self) {
    VecUnion left, right;
    s128 points[64];
    VecUnion origin;
    PointUnion at;
    s32 count = func_003433D0(body->unk40);

    self->joints[0].before = self->joints[0].now;
    self->joints[1].before = self->joints[1].now;
    self->joints[2].before = self->joints[2].now;
    self->joints[3].before = self->joints[3].now;
    self->joints[4].before = self->joints[4].now;
    self->joints[5].before = self->joints[5].now;
    self->joints[6].before = self->joints[6].now;
    self->joints[7].before = self->joints[7].now;
    self->joints[8].before = self->joints[8].now;
    {
        s32 i;

        /* the places of all joints; nothing here reads them */
        for (i = 0; i < count; i++) {
            points[i] = vec_set(0.0f, 0.0f, 0.0f, 1.0f);
            points[i] = mat_apply(&((Matrix *) 0x70000000)[i], points[i]);
        }
    }
    origin.v = vec_set(0.0f, 0.0f, 0.0f, 1.0f);
    at.v = mat_apply(func_00343410(body->unk40, D_005186E0[0].v), origin.v);
    point_set(&self->joints[0].now, at.p);
    at.v = mat_apply(func_00343410(body->unk40, D_005186F0[0].v), origin.v);
    point_set(&self->joints[1].now, at.p);
    at.v = right.v = mat_apply(func_00343410(body->unk40, D_00518700[0].v), origin.v);
    point_set(&self->joints[2].now, at.p);
    at.v = mat_apply(func_00343410(body->unk40, D_00518710[0].v), origin.v);
    point_set(&self->joints[5].now, at.p);
    at.v = mat_apply(func_00343410(body->unk40, D_00518720[0].v), origin.v);
    point_set(&self->joints[6].now, at.p);
    at.v = mat_apply(func_00343410(body->unk40, D_00518730[0].v), origin.v);
    point_set(&self->joints[7].now, at.p);
    at.v = mat_apply(func_00343410(body->unk40, D_00518740[0].v), origin.v);
    point_set(&self->joints[8].now, at.p);
    at.v = left.v = mat_apply(func_00343410(body->unk40, D_00518750[0].v), origin.v);
    point_set(&self->joints[3].now, at.p);
    at.v = mat_apply(func_00343410(body->unk40, D_00518760[0].v), origin.v);
    point_set(&self->joints[4].now, at.p);
    func_002303B0(self);
    if (!(self->unk10 & 3)) {
        s32 i;

        for (i = 0; i < 2; i++) {
            Point *now, *before;
            Point way;
            f32 length;

            if (i == 0) {
                now = &self->joints[0].now;
                before = &self->joints[0].before;
            } else {
                now = &self->joints[1].now;
                before = &self->joints[1].before;
            }

            way.x = now->x - before->x;
            way.y = now->y - before->y;
            way.z = now->z - before->z;
            length = way.x * way.x + way.y * way.y + way.z * way.z;
            way.w = root(length);
            if (D_005354A8 < way.w) {
                f32 scale = 1.0f / root(length);

                way.x = way.x * scale * 2.0f;
                way.y = way.y * scale * 2.0f;
                way.z = way.z * scale * 2.0f;
                func_001B7A08(0xC0, 2000, 2000);
                func_002812C0(D_00518770[0], vec_set(now->x, now->y, now->z, 0.0f), vec_set(-way.x, -way.y, -way.z, 0.0f), 1.0f);
            }
        }
    }
    {
        Matrix place;

        func_00348628(&place, body, D_00518780[0]);
        func_00222AA0(self->unk18, &place);
    }
    if (self->player < 2u && (u32) (self->unk7860 - 0x9821) < 3) {
        VecUnion length;
        f32 distance;
        u32 pause;

        length.v = vec_distance(left.v, right.v);
        distance = length.f[0];
        pause = self->unk30 != 0 ? 10 : 5;
        if ((distance - 1.7f) * (self->unk7854 - 1.7f) < 0.0f && pause < D_003B20E4[0] - self->unk7850 && distance < 1.7f && self->unk38 == 0x406) {
            self->unk7850 = D_003B20E4[0];
            self->unk7858 = 255;
            func_002812C0(D_005187A0[0], vec_scale(vec_add(left.v, right.v), 0.5f), vec_set(0.0f, 0.0f, 0.0f, 0.0f), D_005354AC);
        } else {
            self->unk7858 -= 0x100;
        }
        self->unk7858 = int_clamp(self->unk7858, 0, 255);
        self->unk785C = int_clamp(self->unk785C, 0, 255);
        if (D_003E06A2[0] != 0 && self->player < D_0046D810[0] && !(self->unk7860 == 0x9823 && D_0046D810[0] == 2) && (u32) (((Clock *) &D_003B20A0)->unk44 - ((Clock *) &D_003B20A0)->unkDC) > 300) {
            func_001AE520(self->player, 0, self->unk7858);
            func_001AE520(self->player, 1, self->unk785C);
        }
        self->unk7854 = distance;
    }
}
