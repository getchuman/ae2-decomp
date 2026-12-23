#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void *func_0017F2C8(s32, s128, s32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_0017F2C8_inline(s32 a0, s128 a1, s32 a2, f32 a3) { return func_0017F2C8(a0, a1, a2, a3); }

void *func_0013E948(void *arg0, s128 arg1, s32 arg2) {
    s32 value1;
    s32 value2;

    func_0017F2C8_inline(M2C_FIELD(arg0, s128 *, 0), vec_add((((((M2C_FIELD(arg0, s128 *, 0x40)))))), arg1), arg2, M2C_FIELD(arg0, f32 *, 0x3CC));
}
