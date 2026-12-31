#include "common.h"
#include "mmi.h"

s128 light_set_value(s32, s32, s128);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 light_set_value_inline(s32 a0, s32 a1, s128 a2) { return light_set_value(a0, a1, a2); }
s32 light_new(s32, s128, s128, s128);
static inline s32 light_new_inline(s32 a0, s128 a1, s128 a2, s128 a3) { return light_new(a0, a1, a2, a3); }

void boss_red_fire_light(s128 arg0, s128 arg1) {
    s32 temp_v0;
    s128 temp_s0;

    temp_v0 = light_new_inline(0x102, arg0, arg1, vec_set(0.5f, 0.2f, 0.2f, 0.0f));
    temp_s0 = (s128) 0;
    light_set_value_inline(temp_v0, 3, pcpyld(pcpyud(temp_s0, temp_s0), prot3w(pextlw(10.0f, temp_s0))));
    light_set_value_inline(temp_v0, 4, pcpyld(pcpyud(temp_s0, temp_s0), prot3w(pextlw(80.0f, temp_s0))));
}
