#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "globals/D_0048E300.h"

extern s128 D_0051B4C0[];
extern s128 D_0051B4D0[];
void effect_make_turned(s128, s128, s128, f32);
s32 random_int_positive(void);
s64 __umoddi3(s32, s32);

void func_00256CD0(void) {
    if (__umoddi3(random_int_positive(), 10) == 1) {
        s128 v = vec_scale(vec_add(vec_random_box(), vec_set(0.0f, 0.0f, 0.0f, 0.0f)), 10.0f);
        s128 kind;
        s128 at;

        at = vec_add(D_0048E300.unk362A0, v);
        kind = random_unit() < 0.5f ? D_0051B4C0[0] : D_0051B4D0[0];

        effect_make_turned(kind, at, (s128) 0, random_unit() * 2.0f + 0.5f);
    }
}
