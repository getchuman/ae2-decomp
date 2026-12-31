#include "common.h"
#include "m2c_macros.h"

s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 effect_make_turned_inline(s128 a0, s128 a1, s128 a2, f32 a3) { return effect_make_turned(a0, a1, a2, a3); }
s32 effect_follow(s32, s32, s32, s32, s128);
s32 effect_loops_left(s32);

void func_002EB3A8(s32 arg0, s32 arg1, s128 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_s1;
    s32 temp_v1;
    s32 var_a2;
    s32 var_s0;
    s32 var_v0;

    temp_v1 = M2C_FIELD(arg1, s32 *, 0x2BC);
    if (temp_v1 & 1) {
        var_v0 = effect_make_turned_inline(arg2, M2C_FIELD(arg3, s128 *, 0), M2C_FIELD(arg4, s128 *, 0), 1.0f);
        goto block_10;
    }
    if (temp_v1 & 6) {
        var_s0 = effect_make(arg2, 0);
        if (M2C_FIELD(arg1, s32 *, 0x2BC) & 4) {
            var_a2 = 0;
            effect_follow(var_s0, arg3, var_a2, 0, 0);
        } else {
            var_a2 = arg4;
            effect_follow(var_s0, arg3, var_a2, 0, 0);
        }
    } else {
        var_v0 = effect_make(arg2, M2C_FIELD(arg3, s128 *, 0));
    block_10:
        var_s0 = var_v0;
    }
    ((struct { s32 a[0x134]; struct { s32 b, c; } d[4]; } *) arg1)->d[arg5].b = var_s0;
    if (var_s0 != 0) {
        if (effect_loops_left(var_s0) == 0) {
            ((struct { s32 a[0x134]; struct { s32 b, c; } d[4]; } *) arg1)->d[arg5].c = 1;
        }
    }
}
