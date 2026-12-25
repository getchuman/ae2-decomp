#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_002812C0(s128, s128, s128, f32);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fud(p, off) M2C_FIELD(p, u64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s32 func_002812C0(s128, s128, s128, f32);
void func_002221B0(s32, s32);
void func_00222240(s32, s32);
void func_00222458(s32, s32);
void func_00222840(s32);
void func_00222B70(s32, f32, f32, f32);
void func_00222BC8(s32, s32);
void func_0022EB18(s32);
void func_0022EC20(s32);
f32 func_0022F338(s32);
s32 func_002812C0(s128, s128, s128, f32);
extern M2C_UNK D_005184C0[];
extern f32 D_0053546C;
extern f32 D_00535470;
extern f32 D_00535474;

typedef union { struct { f32 x, y, z, w; } f; s64 d[2]; } Vec4;
#define Fq(p, off) M2C_FIELD(p, Vec4 *, off)
static inline void add_to(Vec4 *a, Vec4 *b) {
    a->f.x += b->f.x;
    a->f.y += b->f.y;
    a->f.z += b->f.z;
}
static inline void lerp_to(Vec4 *to, Vec4 *a, Vec4 *b, f32 t) {
    f32 s = 1.0f - t;

    to->f.x = a->f.x * s + b->f.x * t;
    to->f.y = a->f.y * s + b->f.y * t;
    to->f.z = a->f.z * s + b->f.z * t;
}
static inline void step(s32 self) {
    M2C_FIELD(self, f32 *, 0x110) += 0.02f;
    lerp_to(&Fq(self, 0x100), &Fq(self, 0x120), &Fq(self, 0x130), M2C_FIELD(self, f32 *, 0x110));
}
extern s128 D_005184B0[];
extern Vec4 D_0046AE80[];

void func_0022EDC0(s32 arg0) {
    Vec4 color, move;
    f32 floor;
    s64 flags;

    M2C_FIELD(arg0, f32 *, 0x154) += 1.0f;
    switch (Fud(arg0, 0xF8)) {
    case 1:
        Fq(arg0, 0x100) = Fq(arg0, 0xC0);
        break;
    case 2:
        step(arg0);
        if (M2C_FIELD(arg0, f32 *, 0x110) >= 0.9f) {
            func_0022EC20(arg0);
        }
        break;
    case 4:
        add_to(&Fq(arg0, 0x100), &Fq(arg0, 0x140));
        M2C_FIELD(arg0, f32 *, 0x144) -= 0.08f;
        add_to(&Fq(arg0, 0x160), &Fq(arg0, 0x170));
        floor = func_0022F338(arg0 + 0x100) + D_0053546C;
        if (M2C_FIELD(arg0, f32 *, 0x104) < floor) {
            M2C_FIELD(arg0, s32 *, 0x150)++;
            M2C_FIELD(arg0, f32 *, 0x170) *= 0.7f;
            M2C_FIELD(arg0, f32 *, 0x160) -= M2C_FIELD(arg0, f32 *, 0x160) * 0.14285714f;
            M2C_FIELD(arg0, f32 *, 0x140) *= 0.7f;
            M2C_FIELD(arg0, f32 *, 0x148) *= 0.7f;
            if (M2C_FIELD(arg0, s32 *, 0x150) < 5) {
                M2C_FIELD(arg0, f32 *, 0x144) = D_00535470 * M2C_FIELD(arg0, f32 *, 0x144);
                M2C_FIELD(arg0, f32 *, 0x104) = floor;
                func_002812C0(D_005184B0[0], vec_set(M2C_FIELD(arg0, f32 *, 0x100), M2C_FIELD(arg0, f32 *, 0x104), M2C_FIELD(arg0, f32 *, 0x108), 0.0f), vec_set(-M2C_FIELD(arg0, f32 *, 0x140), 0.0f, -M2C_FIELD(arg0, f32 *, 0x148), 0.0f), D_00535474);
            } else {
                func_00222BC8(M2C_FIELD(arg0, s32 *, 0xE0), 0);
                func_0022EB18(arg0);
                return;
            }
        }
        break;
    }
    func_00222B70(M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(arg0, f32 *, 0x100), M2C_FIELD(arg0, f32 *, 0x104), M2C_FIELD(arg0, f32 *, 0x108));
    color = *(Vec4 *) D_005184C0;
    func_00222240(M2C_FIELD(arg0, s32 *, 0xE0), (s32) &color);
    flags = Fd(arg0, 0x78);
    move = *(Vec4 *) D_0046AE80;
    if (flags & 4) {
        move.f.x = 0.0f;
        move.f.y = -3.0f;
        move.f.z = 0.0f;
        move.f.w = 0.0f;
    }
    func_002221B0(M2C_FIELD(arg0, s32 *, 0xE0), (s32) &move);
    func_00222458(M2C_FIELD(arg0, s32 *, 0xE0), arg0 + 0x160);
    func_00222840(M2C_FIELD(arg0, s32 *, 0xE0));
}
