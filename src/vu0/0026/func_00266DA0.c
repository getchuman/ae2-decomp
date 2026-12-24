#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "screen_point.h"

void func_00348950(s32);
s32 func_003480D0(s128);
s32 func_00342F38(s128);
s32 func_00342F70(s32);
void func_00349308(void *);
s32 func_00348628(s32, s32, s128);
void func_00281BC8(s32, s32, f32);
void func_00281BA0(s32, f32, f32);
void func_00281EC8(s32, s32);
#include "mmi.h"
#include "vu0.h"
s128 func_001B28A8(s128, s128);
void func_001B2B10(s128);
extern VecInts D_0051CFD0[], D_0051CFE0[], D_0051CFF0[];
extern u32 D_003B20E4[];
typedef union { s128 r[4]; f32 f[16]; s32 w[16]; } Mtx4;
typedef struct { Mtx4 m; s32 unk40, unk44; f32 unk48; s32 unk4C; u8 pad50[0x30]; s32 unk80, unk84; } Model;
extern Model D_005D60B0;

static inline void mat_look(void *to, s128 up, s128 dir) {
    s128 v = func_001B28A8(up, dir);
    func_001B2B10(v);
    mat_store_rotation(to);
}
static inline void *scaled(void *to, f32 s) {
    mat_set_scale(to, s);
    return to;
}
void func_00266DA0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) == 0x1111) return;
    func_00348950((s32) &D_005D60B0.unk80);
    mat_identity(&D_005D60B0);
    mat_look(&D_005D60B0, vec_set(0.0f, 0.0f, 1.0f, 0.0f), vec_normalize(vec_sub(M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x20))));
    {
    Mtx4 t;
    mat_mul(&D_005D60B0, &D_005D60B0, scaled(&t, 1.0f));
    }
    D_005D60B0.m.r[3] = M2C_FIELD(arg0, s128 *, 0x10);
    D_005D60B0.m.f[15] = 1.0f;
    D_005D60B0.unk44 = func_003480D0(D_0051CFD0[0].v);
    D_005D60B0.unk40 = func_00342F38(D_0051CFE0[0].v);
    {
    VecInts point;
    point.v = screen_point_any(mat_apply(&D_005D60B0, vec_unit_w()));
    M2C_FIELD(arg0, VecInts *, 0x90).f[0] = point.w[0] * 0.001953125f;
    M2C_FIELD(arg0, VecInts *, 0x90).f[1] = point.w[1] * 0.0045454545f;
    }
    D_005D60B0.unk48 = D_003B20E4[0] % (u32) func_00342F70(D_005D60B0.unk40);
    D_005D60B0.unk4C = 0xB07;
    D_005D60B0.unk84 = 2;
    func_00349308(&D_005D60B0);
    {
    Mtx4 m;
    func_00348628((s32) &m, (s32) &D_005D60B0, D_0051CFF0[0].v);
    func_00281BC8(M2C_FIELD(arg0, s32 *, 0xA0), 4, 0.0f);
    func_00281BA0(M2C_FIELD(arg0, s32 *, 0xA0), 0.1f, 1.0f);
    func_00281EC8(M2C_FIELD(arg0, s32 *, 0xA0), (s32) &m);
    }
}
