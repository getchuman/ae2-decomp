#include "common.h"
#include "mmi.h"

typedef struct {
    s32 pad, id;
    u8 pad8[8];
    s128 pos;
    u8 pad20[32];
    f32 x, y, z;
    s128 old;
    f32 last_x, last_y, last_z;
    s32 pad6C, target, active;
} Track;

s32 func_0026F938(void);
s32 func_00270608(s32, f32, s32);
s128 func_0026FB20(s32);
s128 func_0026FB60(s32);
s128 func_0017C3B0(s128, s128);
f32 func_0017C4C0(s128, s128);
f32 func_0017C520(s128);

void func_0013B640(Track *t, s32 reset) {
    s32 target = func_0026F938();
    s128 a, b, v;
    f32 angle, dy;

    if (t->id == target) {
        return;
    }
    t->target = target;
    func_00270608(t->id, 0.0f, 0);
    if (reset) {
        t->active = 0;
        return;
    }
    a = func_0026FB20(t->target);
    b = func_0026FB60(t->target);
    v = func_0017C3B0(b, a);
    angle = func_0017C4C0(a, b);
    dy = low_float(prot3w(a)) - low_float(prot3w(b));
    t->old = t->pos;
    t->last_x = t->x;
    t->last_y = t->y;
    t->last_z = t->z;
    t->pos = b;
    t->x = func_0017C520(v);
    t->y = angle;
    t->z = dy;
    t->active = 1;
}
