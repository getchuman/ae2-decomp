#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef struct { s128 a[128], b[128], c[128]; } Points;
typedef struct { s128 id; Points p; f32 d[128]; s32 w1A10, w1A14, w, w1A1C, w1A20, w1A24; } Rope;
void func_00221A20(s32, s32);
void func_0024DA40(s32);
void func_0024DBA8(s32, f32);
void func_0024DBE0(s32, f32);
extern s128 D_0051AEE0;

void func_0024DC90(s32 arg0, s128 arg1, s32 arg2) {
    Rope *r = (Rope *) arg0;
    Points *p;
    VecUnion v, s;
    s32 i;

    func_00221A20(arg0, 0x1B00);
    s.v = arg1;
    r->id = D_0051AEE0;
    r->w = arg2;
    r->w1A10 = 0;
    r->w1A14 = 0;
    p = &r->p;
    for (i = 0; i < 128; i++) {
        r->d[i] = 0.5f;
    }
    r->p.a[0] = s.v;
    v.v = vec_set(0.0f, -r->d[0], 0.0f, 0.0f);
    for (i = 1; i < 128; i++) {
        p->a[i] = vec_add(r->p.a[0], v.v);
    }
    for (i = 0; i < 128; i++) {
        p->b[i] = p->a[i];
        p->c[i] = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    }
    func_0024DBA8(arg0, 0.02f);
    func_0024DBE0(arg0, 0.12f);
    r->w1A24 = 0;
    func_0024DA40(arg0);
}
