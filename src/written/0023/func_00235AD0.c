#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x24];
    s32 state;
    u8 pad28[0x20];
    f32 unk48;
    f32 height;
    VecUnion speed;
    u8 pad60[0x10];
    VecUnion scale;
    u8 pad80[0x10];
    VecUnion scaleSpeed;
    f32 alpha;
    u8 padA4[0x21];
    s8 shown;
} Mark;

typedef struct {
    u8 pad0[0x202];
    u16 unk202;
} Owner;

extern f32 D_00535504;
extern f32 D_00535508;
extern f32 D_0053550C;
extern f32 D_00535510;
extern f32 D_00535514;
extern f32 D_00535518;

void func_00235AD0(Owner *owner, Mark *self) {
    VecUnion full, way;

    if (self->state == 1) {
        self->shown = 0;
        self->scale.v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        self->speed.v = vec_set(0.0f, D_00535504, 0.0f, 0.0f);
        self->height = D_00535510;
        self->alpha = 0.0f;
        return;
    }
    self->shown = 1;
    self->alpha += (128.0f - self->alpha) * 0.1f;
    full.v = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
    way.v = vec_sub(full.v, self->scale.v);
    way.v = vec_scale(way.v, D_00535514);
    self->scaleSpeed.v = vec_add(self->scaleSpeed.v, way.v);
    self->scale.v = vec_add(self->scale.v, self->scaleSpeed.v);
    self->scaleSpeed.v = vec_scale(self->scaleSpeed.v, D_00535518);
    self->scale.f[1] = 1.0f / self->scale.f[0];
    if (owner->unk202 != 0) {
        self->scale.v = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
    }
    self->speed.f[1] += D_00535508;
    self->height += self->speed.f[1];
    self->unk48 += self->speed.f[0];
    if (self->speed.f[1] >= 0.0f && self->height > 0.0f) {
        self->height = 0.0f;
        self->speed.f[1] *= D_0053550C;
    }
}
