#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/bs_pink_hart.h"
#include "version.h"

f32 sinf(f32);

void bs_pink_hart_wave(BsPinkHart *self) {
    f32 temp_f20;
    f32 angle;

    self->unk2E0 = vec_add(self->unk2E0, self->unk330);
    angle = (f32) self->unk320 / (50.0f / self->wavePitch);
    temp_f20 = sinf(PER_FRAME(angle)) * self->waveWidth;
    angle = (f32) self->unk320 / (10.0f / self->wavePitch);
    self->unk310 = vec_add(self->unk2E0, vec_set(temp_f20, sinf(PER_FRAME(angle)) * self->waveSwing, 0.0f, 0.0f));
}
