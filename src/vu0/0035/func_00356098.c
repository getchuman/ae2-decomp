#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 vec_limit(s128 v, f32 max) { f32 d = vec_x(vec_length(v)); if (max < d) { v = vec_scale(v, max / d); } return v; }
s128 func_00184640(s128, s128, f32);
s32 func_002C3208(void);
void func_003559D0(s32);
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_00356098(void *arg0) {
    s128 t0;
    f32 sp0_x;
    s128 temp_a0;
    s128 temp_v0;
    void *temp_s1;

    temp_a0 = M2C_FIELD(func_002C3208(), Vector *, 0x10).q;
    temp_s1 = M2C_FIELD(arg0, void **, 0x7210);
    sp0_x = vec_x(vec_distance(temp_a0, M2C_FIELD(arg0, Vector *, 0x140).q));
    temp_v0 = vec_sub(temp_a0, M2C_FIELD(arg0, Vector *, 0x140).q);
    t0 = func_00184640(vec_normalize(vec_with_y(temp_v0, 0.0f)), M2C_FIELD(arg0, Vector *, 0x150).q, 0.04f);
    M2C_FIELD(arg0, Vector *, 0x150).q = t0;
    if (M2C_FIELD(temp_s1, f32 *, 0x38) < sp0_x) {
        M2C_FIELD(arg0, Vector *, 0x180).q = vec_limit(vec_add(M2C_FIELD(arg0, Vector *, 0x180).q, vec_scale(t0, 0.1f)), 0.1f);
        M2C_FIELD(arg0, Vector *, 0x170).q = vec_limit(vec_add(M2C_FIELD(arg0, Vector *, 0x170).q, M2C_FIELD(arg0, Vector *, 0x180).q), M2C_FIELD(temp_s1, f32 *, 0x3C));
        func_003559D0((s32) arg0);
    }
}
