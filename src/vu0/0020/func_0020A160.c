#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
typedef struct {
    s128 at[4];
    s128 step[4];
    u8 unk80[0x20];
    void *table;
    s32 unkA4;
    s32 unkA8;
} Path;
extern s32 D_004FAC60[];
static inline void path_start(Path *p, s128 a, s128 b, s128 c, s128 d) {
    p->table = D_004FAC60;
    p->at[0] = a;
    p->at[1] = b;
    p->at[2] = c;
    p->at[3] = d;
    p->step[0] = vec_sub(b, a);
    p->step[1] = vec_sub(c, b);
    p->step[2] = vec_sub(d, c);
    p->step[3] = (s128) 0;
    p->unkA4 = 0;
    p->unkA8 = 0;
}

s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D78(s32) __attribute__((pure));
s128 func_00209FE8(s32, s32);

void func_0020A160(s32 arg0) {
    s32 body = M2C_FIELD(arg0, s32 *, 0x30);
    s128 from = func_00207D60(body);
    s128 dir = func_00207D78(body);
    s128 to = func_00209FE8(arg0, 1);
    s128 a = vec_add(from, vec_scale(dir, 30.0f));
    s128 side = vec_normalize_xz(vec_sub(to, a));
    f32 d = vec_x(vec_dot(dir, side));

    if (d < 0.0f) {
        side = vec_sub(side, vec_scale(dir, d));
        side = vec_with_length(side, 30.0f);
    } else {
        side = vec_scale(side, 30.0f);
    }
    path_start((Path *) (arg0 + 0x50), from, a, vec_add(a, side), (s128) 0);
}
