#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/bs_pink_hart.h"
#include "version.h"
f32 sinf(f32);

void bs_pink_hart_shower(BsPinkHart *self) {
    f32 velocity;
    f32 x;
    f32 angle;
    f32 previous;
    s128 offset;
    s128 position;

    previous = self->unk364;
    if ((previous > 0.0f) || (low_float(prot3w(self->unk310)) > 95.0f)) {
        velocity = previous + self->unk360;
        self->unk364 = velocity;
        M2C_FIELD((s32) self, f32 *, 0x368) = (f32) (M2C_FIELD((s32) self, f32 *, 0x368) + velocity);
    }
    offset = vec_with_y((s128) 0, M2C_FIELD((s32) self, f32 *, 0x368));
    position = vec_scale(self->unk300, PER_FRAME(self->unk324));
    self->unk330 = position;
    position = vec_add(self->unk2E0, position);
    self->unk2E0 = position;
    self->unk310 = vec_add(position, offset);
    angle = (f32) self->unk320 * 0.04f;
    x = sinf(PER_FRAME(angle)) * self->showerWave;
    angle = (f32) self->unk320 * 0.1f;
    offset = vec_set(x, sinf(PER_FRAME(angle)) * self->showerSwing, 0.0f, 0.0f);
    self->unk310 = vec_add(self->unk310, offset);
    if (self->unk35C <= (f32) self->unk320) {
        self->unk300 = vec_with_z((s128) 0, 1.0f);
    }
}
