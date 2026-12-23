#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00335CD8(s128, s128, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_00335CD8_inline(s128 a0, s128 a1, f32 a2) { return func_00335CD8(a0, a1, a2); }

void func_002FCC58(s32 arg0) {
    s32 temp_v0;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0x730) + 0x89C;
    temp_v0 = func_00335CD8_inline((s128) 0, vec_set(-1.0f, -1.0f, 0.0f, 1.0f), 1.0f);
    M2C_FIELD(temp_s0, s32 *, 0) = 0;
    M2C_FIELD(temp_s0, f32 *, 0x10) = 1.0f;
    M2C_FIELD(temp_s0, s32 *, 8) = temp_v0;
}
