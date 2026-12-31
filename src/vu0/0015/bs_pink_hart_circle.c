#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/bs_pink_hart.h"

f32 cosf(f32);
f32 sinf(f32);

void bs_pink_hart_circle(BsPinkHart *self) {
    f32 temp_x;
    f32 temp_f1;
    f32 temp_f20;
    s128 temp_v1;
    temp_f1 = M2C_FIELD((s32) self, f32 *, 0x36C);
    self->unk2E0 = vec_add(self->unk2E0, self->unk330);
    temp_f20 = PER_FRAME((f32) self->unk320 / (25.0f / self->circlePitch));
    temp_x = sinf(temp_f20) * M2C_FIELD((s32) self, f32 *, 0x36C);
    temp_v1 = vec_set(temp_x, cosf(temp_f20) * M2C_FIELD((s32) self, f32 *, 0x36C), 0.0f, 0.0f);
    temp_f1 = M2C_FIELD((s32) self, f32 *, 0x36C);
    if (temp_f1 < self->circleRad) {
        M2C_FIELD((s32) self, f32 *, 0x36C) = (f32) (temp_f1 + PER_FRAME(0.99999995f));
    }
    self->unk310 = vec_add(self->unk2E0, temp_v1);
}
