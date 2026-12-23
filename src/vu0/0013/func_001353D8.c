#include "common.h"
#include "vu0.h"

s32 func_00134380(s128);
s128 func_001A41B0(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 func_001A41B0_inline(s32 a0) { return func_001A41B0(a0); }
s128 func_001C9500(s128);
s128 func_00200518(s32);
static inline s128 func_00200518_inline(s32 a0) { return func_00200518(a0); }
s128 func_002005E8(s32);
s128 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);
f64 func_003818F8(s32, s32);
s32 func_00381960(s32, s32);

s32 func_001353D8(s32 arg0) {
    s128 temp_s0;
    s128 temp_s1;
    s32 temp_s2;
    u32 temp_v0;

    temp_s2 = (func_003818F8(arg0, 1));
    temp_v0 = func_00134380(func_001A41B0_inline(func_00381960(arg0, 2)));
    temp_s0 = func_00200518_inline(temp_v0);
    temp_s1 = func_001C9500(func_002005E8(temp_v0));
    func_0026FCD8(temp_s2, temp_s0);
    func_0026FD40(temp_s2, vec_add(temp_s0, vec_scale(temp_s1, 1000.0f)));
    return 0;
}
