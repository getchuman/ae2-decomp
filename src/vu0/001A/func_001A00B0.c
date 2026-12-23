#include "common.h"
#include "mmi.h"
#include "vu0.h"

void func_0019FEA0(s128, s128);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_0019FEA0_inline(s128 a0, s128 a1) { func_0019FEA0(a0, a1); }

s32 func_001A00B0(void) {
    func_0019FEA0_inline(vec_unit_w(), pextuw_0b(vec_unit_w()));
}
