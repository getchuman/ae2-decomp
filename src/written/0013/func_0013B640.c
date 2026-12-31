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

s32 camera_current(void);
s32 camera_switch(s32, f32, s32);
s128 camera_eye(s32);
s128 camera_look(s32);
s128 direction_between_flat(s128, s128);
f32 distance_flat(s128, s128);
f32 direction_to_yaw(s128);

void func_0013B640(Track *t, s32 reset) {
    s32 target = camera_current();
    s128 a, b, v;
    f32 angle, dy;

    if (t->id == target) {
        return;
    }
    t->target = target;
    camera_switch(t->id, 0.0f, 0);
    if (reset) {
        t->active = 0;
        return;
    }
    a = camera_eye(t->target);
    b = camera_look(t->target);
    v = direction_between_flat(b, a);
    angle = distance_flat(a, b);
    dy = low_float(prot3w(a)) - low_float(prot3w(b));
    t->old = t->pos;
    t->last_x = t->x;
    t->last_y = t->y;
    t->last_z = t->z;
    t->pos = b;
    t->x = direction_to_yaw(v);
    t->y = angle;
    t->z = dy;
    t->active = 1;
}
