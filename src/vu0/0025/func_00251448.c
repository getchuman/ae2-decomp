#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "angles.h"
#include "float_minmax.h"
#include "globals/D_003EE4F0.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    VecUnion row[4];
} Matrix;
typedef struct {
    u8 pad0[0x40];
    s32 unk40;
} Body;
typedef struct {
    s32 kind;
    u8 pad4[0xC];
    VecUnion pos;
    u8 pad20[0x70];
    s32 unk90;
    f32 bend;
    u8 pad98[0x18];
} Part; /* size 0xB0 */
typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x68];
    u8 rope[0x1B00];
    Part parts[2];
    u8 pad1CE0[0x30];
    VecUnion pieces[5];
    u8 pad1D60[0x4A0];
} Side; /* size 0x2200 */
typedef struct {
    u8 pad0[0x36300];
    Side sides[2];
} World;

s32 func_00221A40(void);
s128 func_0024DE10(void *, s32);
s128 func_0024F5C8(s128);
Matrix *func_00343410(s32, s128);
s32 func_0025E5F8(void);
f32 func_001A2C40(f32);
void func_001C91E8(void *, f32);
void func_001C93B8(void *, s128);
extern World D_0048E300;
extern s128 D_0048D2F0[4];
extern VecUnion D_0048D330;
extern VecUnion D_0048D340;
extern VecUnion D_0048D350;
extern VecUnion D_0048D360;
extern VecUnion D_0048D390;
extern VecUnion D_0048D3A0;
extern VecUnion D_0048D3B0;
extern s128 D_0048D3C0[2][3];
extern s128 D_0048D420[2];
extern VecUnion D_0048D440;
extern s128 D_0051B0A0[];
extern s128 D_0051B0B0[];
extern s128 D_0051B0C0[];
extern s128 D_0051B0D0[];
extern s128 D_0051B100[];
extern s128 D_0051B110[];
extern s128 D_0051B120[];
extern s128 D_0051B130[];
extern s16 D_00535680;
extern f32 D_00535684;

/* Everything but the place. */
static inline void set_turn(Matrix *to, Matrix *from) {
    s32 i;

    for (i = 0; i < 3; i++) {
        to->row[i].f[0] = from->row[i].f[0];
        to->row[i].f[1] = from->row[i].f[1];
        to->row[i].f[2] = from->row[i].f[2];
        to->row[i].f[3] = from->row[i].f[3];
    }
}

/* The matrix of the bone with this name */
static inline Matrix *find_bone(Body *body, s128 *name) {
    return func_00343410(body->unk40, *name);
}

/* Whether the kind is one of two. The name is a guess. */
static inline s32 lying(s32 kind) {
    s32 result = 0;

    if (kind == 0x70 || kind == 0x71) {
        result = 1;
    }
    return result;
}

/* Bends the bones of one of the two bodies on the rope the way the rope is bent. `way` is never read, and the space of
   two matrices on the stack is not used. */
void func_00251448(Body *body, World *self) {
    VecUnion way;
    Matrix one, m1;
    VecUnion a, b;
    Matrix m2, m3, m4;
    Matrix unused[2];
    Matrix m5, m6, m7, m8;
    s32 index = 0;
    s32 owner = func_00221A40();
    s32 i, side;
    u32 n;

    if (D_0048E300.sides[0].unk14 != owner) {
        index = D_0048E300.sides[1].unk14 == owner;
    }
    way.v = vec_sub(func_0024F5C8(func_0024DE10(self->sides[index].rope, 3)), func_0024F5C8(func_0024DE10(self->sides[index].rope, 2)));
    if (self->sides[index].parts[0].pos.f[0] < self->sides[index].parts[1].pos.f[0]) {
        for (i = 0; i < 5; i++) {
            self->sides[index].pieces[i].v = vec_sub(func_0024DE10(self->sides[index].rope, i + 1), func_0024DE10(self->sides[index].rope, i));
        }
    } else {
        for (i = 0; i < 5; i++) {
            self->sides[index].pieces[i].v = vec_sub(func_0024DE10(self->sides[index].rope, 4 - i), func_0024DE10(self->sides[index].rope, 5 - i));
        }
    }
    for (n = 0; n < 4; n++) {
        Matrix *bone = find_bone(body, &D_0048D2F0[n]);
        s32 j;

        mat_identity(&one);
        for (j = 0; j < 3; j++) {
            bone->row[j].f[0] = one.row[j].f[0];
            bone->row[j].f[1] = one.row[j].f[1];
            bone->row[j].f[2] = one.row[j].f[2];
        }
    }
    D_00535680 = 1;
    {
        Matrix *bone = find_bone(body, &D_0051B0A0[0]);

        mat_identity(&m1);
        a.v = vec_negate(self->sides[index].pieces[1].v);
        b.v = self->sides[index].pieces[2].v;
        D_0048D330.f[1] = angle_wrap(angle_zx(a.f[0], a.f[1]) - angle_zx(b.f[0], b.f[1])) - 1.5707963f;
        func_001C93B8(&m1, D_0048D330.v);
        set_turn(bone, &m1);
    }
    {
        Matrix *bone = find_bone(body, &D_0051B0B0[0]);

        mat_identity(&m2);
        a.v = vec_negate(self->sides[index].pieces[0].v);
        b.v = self->sides[index].pieces[1].v;
        D_0048D340.f[1] = angle_wrap(angle_zx(a.f[0], a.f[1]) - angle_zx(b.f[0], b.f[1])) + 3.1415926f;
        func_001C93B8(&m2, D_0048D340.v);
        set_turn(bone, &m2);
    }
    {
        Matrix *bone = find_bone(body, &D_0051B0C0[0]);

        mat_identity(&m3);
        a.v = self->sides[index].pieces[3].v;
        b.v = vec_negate(self->sides[index].pieces[2].v);
        D_0048D350.f[1] = angle_wrap(angle_zx(a.f[0], a.f[1]) - angle_zx(b.f[0], b.f[1])) + 1.5707963f;
        func_001C93B8(&m3, D_0048D350.v);
        set_turn(bone, &m3);
    }
    {
        Matrix *bone = find_bone(body, &D_0051B0D0[0]);

        mat_identity(&m4);
        a.v = self->sides[index].pieces[4].v;
        b.v = vec_negate(self->sides[index].pieces[3].v);
        D_0048D360.f[1] = angle_wrap(angle_zx(a.f[0], a.f[1]) - angle_zx(b.f[0], b.f[1])) + 3.1415926f;
        func_001C93B8(&m4, D_0048D360.v);
        set_turn(bone, &m4);
    }
    if (D_003EE4F0.unk130 == 0xE2A82) {
        {
            f32 time = func_0025E5F8();
            Matrix *bone = find_bone(body, &D_0051B100[0]);

            D_0048D390.f[1] = func_001A2C40(time * 0.1f - 1.5707963f) * 0.8f + 3.1415926f;
            mat_identity(&m5);
            func_001C93B8(&m5, D_0048D390.v);
            set_turn(bone, &m5);
        }
        {
            f32 time = func_0025E5F8();
            Matrix *bone = find_bone(body, &D_0051B110[0]);

            D_0048D3A0.f[2] = func_001A2C40(time * 0.2f - 1.5707963f) * 0.5f + 1.3f;
            mat_identity(&m6);
            func_001C93B8(&m6, D_0048D3A0.v);
            set_turn(bone, &m6);
        }
        {
            f32 time = func_0025E5F8();
            Matrix *bone = find_bone(body, &D_0051B120[0]);

            D_0048D3B0.f[2] = func_001A2C40(time * 0.14285714f - 1.5707963f) * 0.5f + 1.3f;
            mat_identity(&m7);
            func_001C93B8(&m7, D_0048D3B0.v);
            set_turn(bone, &m7);
        }
    }
    {
        Matrix *bone = find_bone(body, &D_0051B130[0]);

        func_001C91E8(&m7, func_001A2C40(func_0025E5F8() * 13 * 0.015707962f - 1.5707963f) * 0.2f);
        mat_mul(bone, bone, &m7);
    }
    D_00535684 += 13.0f;
    mat_set_scale(&m6, 1.2f);
    for (side = 0; side < 2; side++) {
        Matrix *bone;
        s128 *names;
        s32 j;
        s32 k = self->sides[index].parts[0].pos.f[0] < self->sides[index].parts[1].pos.f[0] ? side : 1 - side;

        for (j = 0; j < 3; j++) {
            f32 goal;

            bone = find_bone(body, &D_0048D3C0[k][j]);
            goal = 0.0f;
            if (!lying(self->sides[index].parts[side].kind)) {
                goal = -0.4f;
            }
            self->sides[index].parts[k].bend += (goal - self->sides[index].parts[k].bend) * 0.058823526f;
            func_001C91E8(&m5, self->sides[index].parts[k].bend);
            mat_mul(&m5, &m5, &m6);
            mat_mul(bone, bone, &m5);
        }
        names = D_0048D420;
        bone = find_bone(body, &names[side]);
        D_0048D440.f[0] = side == 0 ? -2.0f : 2.0f;
        func_001C93B8(&m8, D_0048D440.v);
        mat_mul(bone, bone, &m8);
    }
}
