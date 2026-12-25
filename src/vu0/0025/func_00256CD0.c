#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct { u8 unk0[0x362A0]; s128 f362A0; } T0048E300;
extern T0048E300 D_0048E300;
extern s128 D_0051B4C0[];
extern s128 D_0051B4D0[];
void func_002812C0(s128, s128, s128, f32);
s32 func_00223290(void);
s64 func_0038F000(s32, s32);

void func_00256CD0(void) {
    if (func_0038F000(func_00223290(), 10) == 1) {
        s128 v = vec_scale(vec_add(vec_random_box(), vec_set(0.0f, 0.0f, 0.0f, 0.0f)), 10.0f);
        s128 kind;
        s128 at;

        at = vec_add(D_0048E300.f362A0, v);
        kind = random_unit() < 0.5f ? D_0051B4C0[0] : D_0051B4D0[0];

        func_002812C0(kind, at, (s128) 0, random_unit() * 2.0f + 0.5f);
    }
}
