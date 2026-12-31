#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_8(void *base, s32 i) { return (u8 *) base + i * 0x8; }
s32 map_find_hulls(s128, f32, s32, s32, s32);
static inline s32 map_find_hulls_inline(s128 a0, s32 a1, s32 a2, s32 a3, f32 a4) { return map_find_hulls(a0, a4, a1, a2, a3); }

s32 func_0017F590(s128 arg0, s32 arg1) {
    u8 sp[0x100];
    s32 temp_v0;
    s32 var_a0;
    s32 var_s1;
    s32 var_v0;

    var_s1 = 0;
    temp_v0 = map_find_hulls_inline(arg0, 0x80, (s32) sp, 0x20, 1.0f);
    var_a0 = 0;
    if (temp_v0 <= 0) {
        goto block_9;
    }
    var_v0 = (s32) (M2C_FIELD(sp, u64 *, 0) >> 0x20);
    goto loop_5;
block_3:
    if (var_a0 >= temp_v0) {
        goto block_9;
    }
    var_v0 = (s64) M2C_FIELD(element_8((void *) (sp), var_a0), s32 *, 4);
loop_5:
    if (var_v0 == arg1) {
        goto block_7;
    }
    var_a0 += 1;
    goto block_3;
block_7:
    var_s1 = 1;
block_9:
    return var_s1;
}
