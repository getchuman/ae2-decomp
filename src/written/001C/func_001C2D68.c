#include "common.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x40];
    s32 model;
    u8 unk44[0x2C];
    s128 speed, up;
} Self;

void func_00208198(s32, void *);

/* Lets the up direction follow the speed slowly and hands the model a matrix made from it. */
void func_001C2D68(Self *self) {
    s128 m[4];
    s128 target = vec_normalize(vec_sub(self->speed, ppacw_a0(ppacw_0b(0.1f))));

    self->up = vec_lerp(self->up, target, 0.1f);
    m[0] = ppacw_0b(ppacw_0b(1.0f));
    m[1] = self->up;
    m[2] = vec_cross(m[0], self->up);
    m[2] = vec_normalize(m[2]);
    m[3] = vec_unit_w();
    func_00208198(self->model, m);
}
