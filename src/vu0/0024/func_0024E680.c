#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_store_rotation.h"
#include "float_minmax.h"
#include "globals/D_003EE4F0.h"

/* The names are guesses. */
typedef struct {
    VecUnion row[4];
} Matrix;

typedef struct {
    s32 kind;
    s32 pad4[3];
    VecUnion pos;
    u8 pad20[0x90];
} Part; /* size 0xB0 */

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[8];
    VecUnion unk20;
    s128 moved, before;
    u8 pad50[0x30];
    u8 rope[0x1B00];
    Part parts[2];
    VecUnion end;
    s128 unk1CF0;
    u8 pad1D00[0x90];
    s32 unk1D90;
    s32 unk1D94;
    s32 unk1D98;
    Matrix last[16];
    u8 pad21A0[0x60];
} Side; /* size 0x2200 */

typedef struct {
    u8 pad0[0x36280];
    s32 unk36280;
    u8 pad36284[0x7C];
    Side sides[2];
    u8 pad3A700[0x30];
    s128 unk3A730;
    u8 pad3A740[0x2A50];
    s32 unk3D190;
    s32 unk3D194;
} World;

typedef struct {
    s128 from, to;
} Line;

typedef struct {
    u8 pad0[0x30];
    s32 unk30;
    s32 unk34;
} Pressed;

extern World D_0048E300;
extern Line D_0048D250;
extern VecUnion D_0048D270;
extern s32 D_004C4580[];
extern s32 D_004CB498[];
extern f32 D_00535688;
extern f32 D_00535670;
extern f32 D_0053568C;
extern f32 D_00535690;
extern s128 D_0051B280[];
extern s128 D_0051B290[];
s32 func_001B79C0(s32);
void func_001B8488(s32);
s128 func_001B28A8(s128, s128);
void func_001B2B10(s128);
s128 func_0020BE98(s128, s128, s128);
void func_00221DB0(s32, Matrix *);
void func_00222880(s32, f32);
void func_00222BC8(s32, s32);
s64 func_00223290(void);
Pressed *func_00223810(s32);
void func_00228D20(s128);
s32 func_0024D948(void);
f32 func_0024D950(s128);
s128 func_0024DE10(void *, s32);
void func_0024DF98(void *, s32, s128);
void func_0024E0E8(void *);
void func_0024EE60(World *);
s128 func_0024F548(s128);
s128 func_0024F5C8(s128);
void func_0024F658(void);
void func_0024FD60(Part *, s32);
void func_0024FF08(Part *, s32);
void func_0024FF50(Part *, s32);
void func_00250B90(World *, f32);
void func_002513E8(World *, f32);
void func_00252A70(World *);
void *func_00253B70(s32, s32);
void func_00253D08(s64, s32);
u32 func_002535C0(World *);
void func_00253608(World *);
s32 func_0025E5F8(void);

/* (0, 0, 0, 1). As a function, it is evaluated before the other arguments of func_0020BE98. */
static inline s128 unit_w(void) {
    s128 r;

    __asm__ volatile("qmfc2 %0,$vf0" : "=r"(r));
    return r;
}

/* Works out the matrix that hangs a side on its rope: point 2 and 3 of the rope give the place and the slope. The last 16 matrices are
   kept. */
void func_0024E680(World *self, s32 index) {
    Matrix all;
    VecUnion a, b, c, d, e;
    Matrix place, turn, first, second;
    VecUnion left, right, swap;
    Side *side = &self->sides[index];
    s128 middle, way;

    a.v = func_0024DE10(self->sides[index].rope, 2);
    b.v = func_0024DE10(self->sides[index].rope, 3);
    c.v = func_0024F5C8(a.v);
    d.v = func_0024F5C8(b.v);
    if (side->parts[0].pos.f[0] > side->parts[1].pos.f[0]) {
        e.v = a.v;
        a.v = b.v;
        b.v = e.v;
    }
    middle = vec_scale(vec_add(a.v, b.v), 0.5f);
    e.v = vec_scale(vec_normalize(vec_cross(vec_sub(b.v, a.v), vec_set(0.0f, 0.0f, -1.0f, 1.0f))), D_00535670);
    side->unk20.v = vec_add(middle, vec_negate(e.v));
    way = vec_normalize(vec_sub(func_0024F548(self->sides[index].parts[0].pos.v), a.v));
    func_00228D20(vec_cross(way, vec_normalize(vec_sub(func_0024F548(self->sides[index].parts[1].pos.v), b.v))));
    mat_identity(&all);
    mat_identity(&turn);
    func_001B2B10(func_001B28A8(vec_normalize(vec_set(0.0f, 0.0f, 1.0f, 0.0f)), vec_normalize(self->unk3A730)));
    mat_store_rotation_at((s128 *) &turn);
    mat_identity(&place);
    side->unk20.f[3] = 1.0f;
    place.row[3].v = side->unk20.v;
    mat_mul(&turn, &place, &turn);
    mat_identity(&second);
    e.v = func_0024DE10(self->sides[index].rope, 2);
    c.v = func_0024F5C8(e.v);
    d.v = func_0024DE10(self->sides[index].rope, 3);
    b.v = func_0024F5C8(d.v);
    left.v = func_0024F5C8(func_0024DE10(self->sides[index].rope, 0));
    right.v = func_0024F5C8(func_0024DE10(self->sides[index].rope, 5));
    if (right.f[0] < left.f[0]) {
        side->unk1D90 = 1;
        swap.v = e.v;
        e.v = d.v;
        d.v = swap.v;
    } else {
        side->unk1D90 = 0;
    }
    side->unk1D94 = side->unk1D90;
    a.v = vec_sub(d.v, e.v);
    func_001B2B10(func_001B28A8(vec_normalize(vec_set(1.0f, 0.0f, 0.0f, 0.0f)), vec_normalize(vec_set(0.0f, 1.0f, 0.0f, 0.0f))));
    mat_store_rotation_at((s128 *) &first);
    func_001B2B10(func_001B28A8(vec_normalize(vec_set(0.0f, 1.0f, 0.0f, 0.0f)), vec_normalize(vec_with_w(mat_apply(&first, a.v), 1.0f))));
    mat_store_rotation_at((s128 *) &second);
    mat_mul(&all, &turn, &second);
    if (func_0025E5F8() == side->unk1D98) {
        func_00221DB0(self->sides[index].unk14, &side->last[(func_0025E5F8() - 1) & 0xF]);
    } else {
        func_00221DB0(self->sides[index].unk14, &all);
    }
    side->last[func_0025E5F8() & 0xF] = all;
}

/* Moves the two parts of a side. */
void func_00253DD8(World *world, u32 index) {
    s32 i;

    if (D_004C4580[0] == 1) {
        return;
    }
    for (i = 0; i < 2; i++) {
        func_00253B70((s32) &world->sides[index].parts[i], index);
    }
    for (i = 0; i < 2; i++) {
        func_00253D08((s32) &world->sides[index].parts[i], index);
    }
}

static inline s128 side_middle(World *world, s32 index) {
    return vec_scale(vec_add(world->sides[index].parts[0].pos.v, world->sides[index].parts[1].pos.v), 0.5f);
}

void func_00253EA0(World *world, s32 index) {
    VecUnion middle, distance;
    s32 i;
    f32 far;

    middle.v = side_middle(world, index);
    func_0024F658();
    for (i = 0; i < 2; i++) {
        func_0024FF50(&world->sides[index].parts[i], index);
    }
    for (i = 0; i < 2; i++) {
        func_0024FF08(&world->sides[index].parts[i], index);
    }
    for (i = 0; i < 2; i++) {
        func_0024FD60(&world->sides[index].parts[i], index);
    }
    world->sides[index].moved = vec_scale(vec_sub(side_middle(world, index), middle.v), D_00535688);
    distance.v = vec_distance(world->sides[index].moved, world->sides[index].before);
    far = distance.f[0];
    if (D_004CB498[0] == 0 && far > 1.5f) {
        s128 none = vec_unit_w();

        world->sides[index].moved = none;
    }
    world->sides[index].before = world->sides[index].moved;
}

/* Places the camera across from the two sides and moves both. Returns 1 to 3 when a side is lower than the ground under it, by the
   kind of the ground. */
s32 func_00254160(World *self) {
    VecUnion limits, length, way, first, second;
    f32 reach;
    s32 n, i, j, k;

    func_00223290();
    if (func_00223810(0)->unk30 > 0) {
        func_00223290();
    }
    if (func_00223810(0)->unk34 > 0) {
        func_00223290();
    }
    func_00222880(self->sides[0].unk14, 44.0f);
    func_00222880(self->sides[1].unk14, 44.0f);
    limits.v = func_0020BE98(D_0051B280[0], D_0051B290[0], unit_w());
    if (D_0048E300.unk36280 != 1) {
        length.v = vec_distance(D_0048E300.sides[0].end.v, D_0048E300.sides[1].end.v);
        reach = float_clamp(length.f[0] * D_00535690, limits.f[0], limits.f[1]);
    } else {
        reach = 54.0f;
    }
    D_0053568C = reach;
    way.v = vec_cross(vec_sub(D_0048D250.from, D_0048D270.v), vec_sub(D_0048D250.to, D_0048D270.v));
    switch (D_0048E300.unk3D194) {
    case 3:
    case 4:
        break;
    default:
        way.v = vec_negate(way.v);
        break;
    }
    D_003EE4F0.unk140 = vec_add(D_0048D270.v, vec_scale(vec_normalize(way.v), D_0053568C));
    for (n = 0; n < 2; n++) {
        func_00252A70(self);
        func_0024EE60(self);
        func_00253608(self);
        for (i = 0; i < 2; i++) {
            for (k = 0; k < 2; k++) {
                func_0024DF98(self->sides[i].rope, 0, func_0024F548(self->sides[i].parts[0].pos.v));
                func_0024DF98(self->sides[i].rope, 5, func_0024F548(self->sides[i].parts[1].pos.v));
                func_0024E0E8(self->sides[i].rope);
            }
        }
        func_002535C0(self);
        func_00253EA0(self, 0);
        func_00253EA0(self, 1);
        func_00253DD8(self, 0);
        func_00253DD8(self, 1);
    }
    for (i = 0; i < 2; i++) {
        func_0024E680(self, i);
    }
    for (k = 0; k < 2; k++) {
        first.v = func_0024F548(self->sides[k].parts[0].pos.v);
        second.v = func_0024F548(self->sides[k].parts[1].pos.v);
    }
    for (j = 0; j < 2; j++) {
        if (self->sides[j].parts[0].kind == 0x72 && self->sides[j].parts[1].kind == 0x72) {
            f32 height;
            s32 kind;

            way.v = func_0024F5C8(self->sides[j].unk1CF0);
            height = func_0024D950(self->sides[j].end.v);
            kind = func_0024D948();
            if (self->sides[j].end.f[1] < height) {
                self->unk3D190 = j;
                func_001B79C0(0x1147);
                if (kind == 0x4B0) {
                    func_001B79C0(0x191);
                    func_001B79C0(0x3B42);
                    return 1;
                }
                if (kind == 0x4B2) {
                    func_001B79C0(0x892);
                    func_001B79C0(0x8D5);
                    func_00222BC8(self->sides[j].unk14, 0);
                    func_002513E8(&D_0048E300, 0.0f);
                    func_00250B90(&D_0048E300, 0.0f);
                    return 2;
                }
                if (kind == 0x4B1) {
                    func_001B79C0(0x3B40);
                    func_001B79C0(0x3B41);
                    func_001B8488(1);
                    func_001B79C0(0x1143);
                    func_002513E8(&D_0048E300, 0.0f);
                    func_00250B90(&D_0048E300, 0.0f);
                    return 3;
                }
            }
        }
    }
    return 0;
}
