#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern M2C_UNK D_005D1180[];
typedef struct { f32 x, y, z, w; } Vec;
typedef struct { s64 a; s64 b; } P;

typedef struct {
    s32 w0[8];     /* 0x00 */
    s32 pad20[4];
    s32 w30[4];
    s32 w40[4];
    s32 w50[4];
    s32 w60[4];
    f32 f70[2]; f32 f78[2];
    f32 f80[2]; f32 pad88[2];
    Vec v[6];      /* 0x90 */
} State;

static inline void vec_zero(Vec *v) {
    v->w = v->z = v->y = v->x = 0.0f;
}

void func_00221A20(s32, s32);
s32 func_00223810(s32);
s32 func_00223828(s32);
extern M2C_UNK D_003EE4F0[];
extern s32 D_004C4580[];
extern s32 D_004CB498[];

void *func_0024F758(void) {
    State *s = (State *) D_005D1180;

    func_00221A20((s32) s, 0x100);
    s->w0[0] = s->w0[1] = s->w0[2] = s->w0[3] = s->w0[4] = s->w0[5] = s->w0[6] = s->w0[7] = 0;
    s->w50[0] = s->w50[1] = 0;
    s->w40[0] = s->w40[1] = 0;
    s->w30[0] = s->w30[1] = 0;
    s->w30[2] = s->w30[3] = 0x8000;
    s->w60[0] = s->w60[1] = 0;
    s->w60[2] = s->w60[3] = 0;
    s->f70[0] = s->f70[1] = 0.0f;
    s->f78[0] = s->f78[1] = 0.0f;
    s->f80[0] = s->f80[1] = 0.0f;
    vec_zero(&s->v[0]);
    vec_zero(&s->v[1]);
    vec_zero(&s->v[2]);
    vec_zero(&s->v[3]);
    vec_zero(&s->v[4]);
    vec_zero(&s->v[5]);
    return s;
}

s32 func_0024F878(s32 arg0) {
    u8 *g_ = (u8 *) D_003EE4F0;
    if (arg0 == 1) {
        if (D_004C4580[0] == arg0) {
            return func_0024F758();
        }
        goto block_5;
    }
block_5:
    if (M2C_FIELD((void *)g_, s32 *, 0x130) == 0xE2A82) {
        if (D_004CB498[0] != 0) {
            return func_00223810(arg0);
        }
        return func_00223828(arg0);
    }
    return func_0024F758();
}
