#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 vec_limit(s128 v, f32 max) { f32 d = vec_x(vec_length(v)); if (max < d) { v = vec_scale(v, max / d); } return v; }
s128 func_00184640(s128, s128, f32);
s32 player_first(void);
void func_003559D0(s32);

void func_00356098(void *arg0, void *unused) {
    s128 t0;
    f32 sp0_x;
    s128 temp_a0;
    s128 temp_v0;
    void *temp_s1;

    temp_a0 = M2C_FIELD(player_first(), VecUnion *, 0x10).v;
    temp_s1 = M2C_FIELD(arg0, void **, 0x7210);
    sp0_x = vec_x(vec_distance(temp_a0, M2C_FIELD(arg0, VecUnion *, 0x140).v));
    temp_v0 = vec_sub(temp_a0, M2C_FIELD(arg0, VecUnion *, 0x140).v);
    t0 = func_00184640(vec_normalize(vec_with_y(temp_v0, 0.0f)), M2C_FIELD(arg0, VecUnion *, 0x150).v, 0.04f);
    M2C_FIELD(arg0, VecUnion *, 0x150).v = t0;
    if (M2C_FIELD(temp_s1, f32 *, 0x38) < sp0_x) {
        M2C_FIELD(arg0, VecUnion *, 0x180).v = vec_limit(vec_add(M2C_FIELD(arg0, VecUnion *, 0x180).v, vec_scale(t0, 0.1f)), 0.1f);
        M2C_FIELD(arg0, VecUnion *, 0x170).v = vec_limit(vec_add(M2C_FIELD(arg0, VecUnion *, 0x170).v, M2C_FIELD(arg0, VecUnion *, 0x180).v), PER_FRAME(M2C_FIELD(temp_s1, f32 *, 0x3C)));
        func_003559D0((s32) arg0);
    }
}
