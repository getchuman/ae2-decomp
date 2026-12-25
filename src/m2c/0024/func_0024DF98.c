#include "common.h"
#include "m2c_macros.h"

s32 func_0024DA80(u32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_0024DA80_inline(void * a0, s32 a1) { func_0024DA80(a0, a1); }

void func_0024DF98(void *arg0, s32 arg1, s128 arg2) {
    s32 t0;
    u8 unused[0x10];

    func_0024DA80_inline(arg0, arg1);
    t0 = arg1 * 0x10;
    M2C_FIELD(t0 + arg0, s128 *, 0x10) = arg2;
}
