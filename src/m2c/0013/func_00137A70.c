#include "common.h"
#include "m2c_macros.h"

s32 func_00138E40(s32, s128);
s32 func_0018EB08(void);
void plamp_draw(s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void plamp_draw_inline(s32 a0, s32 a1) { plamp_draw(a0, a1); }

void func_00137A70(s32 arg0, void *arg1) {
    if ((0 == func_0018EB08()) && (M2C_FIELD(arg1, s32 *, 0x10) != -1)) {
        plamp_draw_inline(M2C_FIELD(arg1, s32 *, 0x10), func_00138E40(arg0, M2C_FIELD(arg1, s128 *, 0)));
    }
}
