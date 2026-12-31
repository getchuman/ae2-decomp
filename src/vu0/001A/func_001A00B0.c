#include "common.h"
#include "mmi.h"
#include "vu0.h"

void view_set_place(s128, s128);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void view_set_place_inline(s128 a0, s128 a1) { view_set_place(a0, a1); }

s32 func_001A00B0(void) {
    view_set_place_inline(vec_unit_w(), vec_axis_z());
}
