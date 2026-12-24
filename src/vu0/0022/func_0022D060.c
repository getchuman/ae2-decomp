#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef struct { s128 u, a, b; f32 f; f32 g[3]; } Track;
extern Track D_0046D880;

void func_0022D060(void) {
    VecUnion v;

    v.v = vec_sub(D_0046D880.a, D_0046D880.b);
    v.v = vec_normalize(v.v);
    v.v = vec_scale(v.v, D_0046D880.f);
    D_0046D880.a = vec_add(D_0046D880.b, v.v);
}
