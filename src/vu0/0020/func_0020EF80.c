#include "common.h"
#include "mmi.h"

typedef struct { s64 id; s32 index; } H2;
typedef union { H2 h; s128 v; } HU;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 func_0024B0B8(H2);
extern s128 D_00513750[];
H2 func_0024CB90(s32, s128, s128);
void func_0020E920(s32);
void func_0024C158(s32, s32, s128);
void func_0024C020(s32, s128);
typedef struct { s64 w[8]; } Mat8;
typedef struct { u8 p[0x10]; VU v; Mat8 m; s32 k; } No;
extern H2 D_00513730[];
extern H2 D_00513740[];

H2 func_0020EF80(s32 arg1, Mat8 *arg2) {
    H2 h;
    HU x, y;
    No *n;
    x.h = D_00513730[0];
    y.h = D_00513740[0];
    h = func_0024CB90((s32) func_0020E920, x.v, y.v);
    func_0024C158((s32) &h, 0, 0);
    func_0024C020((s32) &h, D_00513750[0]);
    n = (No *) func_0024B0B8(h);
    n->m = *arg2;
    n->v.v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    n->k = arg1;
    return h;
}
