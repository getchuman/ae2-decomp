#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef struct { s128 at[4]; s128 way[4]; s128 p[2]; s32 table, step, left, pAC; } Curve;
extern u8 D_004FAC60[];
static inline void curve(Curve *c, s128 p0, s128 p1, s128 p2, s128 p3, s32 kind) {
    c->table = (s32) &D_004FAC60[kind << 7];
    c->at[0] = p0;
    c->at[1] = p1;
    c->at[2] = p2;
    c->at[3] = p3;
    c->way[0] = vec_sub(p1, p0);
    c->way[1] = vec_sub(p2, p1);
    c->way[2] = vec_sub(p3, p2);
    c->way[3] = 0;
    c->step = 0;
    c->left = 0;
}

void func_001FF7A0(s32 arg0) {
    s32 work = arg0 + 0x20;
    s32 from = M2C_FIELD(work, s32 *, 0x170);
    s32 kind = M2C_FIELD(arg0, s32 *, 0) == 2 ? 1 : 3;
    s32 to = M2C_FIELD(from, s32 *, 0x50);

    if (M2C_FIELD(arg0, s32 *, 4) == 1) {
        s32 start = M2C_FIELD(from, s32 *, 0x48);

        M2C_FIELD(work, f32 *, 0x16C) = 1.0f / (f32) (M2C_FIELD(to, s32 *, 0x48) - start);
        M2C_FIELD(work, f32 *, 0x160) = M2C_FIELD(work, f32 *, 0x16C) * (M2C_FIELD(work, f32 *, 0x168) - (f32) start);
    }
    curve((Curve *) work, M2C_FIELD(from, s128 *, 0), vec_add(M2C_FIELD(from, s128 *, 0), M2C_FIELD(from, s128 *, 0x20)), vec_sub(M2C_FIELD(to, s128 *, 0), M2C_FIELD(to, s128 *, 0x20)), M2C_FIELD(to, s128 *, 0), kind);
    curve((Curve *) (work + 0xB0), M2C_FIELD(from, s128 *, 0x10), vec_add(M2C_FIELD(from, s128 *, 0x10), M2C_FIELD(from, s128 *, 0x30)), vec_sub(M2C_FIELD(to, s128 *, 0x10), M2C_FIELD(to, s128 *, 0x30)), M2C_FIELD(to, s128 *, 0x10), kind);
}
