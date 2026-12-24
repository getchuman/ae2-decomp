#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "screen_point.h"

s32 func_00221A40(void);
s32 func_00343410(s32, s128);
#include "mmi.h"
#include "vu0.h"
extern M2C_UNK D_0048E300[];
extern VecInts D_0048D450[];
typedef struct { u8 pad0[0x37FF0]; struct { VecInts at, before; u8 pad[0x21E0]; } player[2]; } Arg1;

typedef union { s128 r[4]; f32 f[16]; s32 w[16]; } Mtx4;
s128 func_002526A8(void *arg0, Arg1 *arg1) {
    VecInts at[32];
    VecInts point;
    s32 second = 0, r;
    u32 i;
    s8 *g;

    r = func_00221A40();
    g = D_0048E300;
    if (M2C_FIELD(g, s32 *, 0x36314) != r) second = M2C_FIELD(g, s32 *, 0x38514) == r;
    for (i = 0; i < 7; i++) {
        at[i].v = mat_apply_ptr((void *) func_00343410(M2C_FIELD(arg0, s32 *, 0x40), D_0048D450[i].v), vec_set(0.0f, 0.0f, 0.0f, 1.0f));
        point.v = screen_point(at[i].v);
    }
    {
    VecInts spare;
    arg1->player[second].at.v = at[6].v;
    return vec_distance(at[6].v, arg1->player[second].before.v);
    }
}
