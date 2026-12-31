#include "common.h"
#include "version.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    s128 *position;
    s32 unk4;
    s32 active;
    s32 unkC;
    s128 target;
    s128 direction;
    f32 speed;
    f32 acceleration;
    s32 mode;
    s32 level;
    s32 unk40, unk44;
    u8 pad48[8];
    s128 curve[11];
    s32 unk100;
} Mover;

void func_0013A080(Mover *);
void func_00139B30(Mover *, s128, s32);
s128 map_stop_at_wall(s128, s128, u64);
void func_001AE590(s128 *, s32, s128, s128, s128, s128);

void func_00139EB0(Mover *self, s128 target, s128 first, s128 last, s32 mode, f32 speed, f32 acceleration) {
    s128 origin = *self->position;
    f32 distance;
    s128 near;
    s128 far;

    func_0013A080(self);
    distance = vec_x(vec_distance(target, origin));
    if (distance < 0.01f) {
        func_00139B30(self, target, 0);
        return;
    }
    self->speed = PER_FRAME(speed);
    self->acceleration = PER_FRAME(acceleration);
    self->mode = mode;
    self->level = 0;
    self->active = 1;
    self->target = target;
    self->direction = last;
    self->unk40 = 1;
    self->unk44 = 1;
    self->unk100 = 1;
    if (low_float(prot3w(origin)) == low_float(prot3w(target))) {
        self->level = 1;
    }
    near = vec_add(origin, vec_scale(first, distance * 0.5f));
    far = vec_sub(target, vec_scale(last, distance * 0.5f));
    near = map_stop_at_wall(origin, near, 0);
    far = map_stop_at_wall(target, far, 0);
    func_001AE590(self->curve, 1, origin, near, far, target);
}
