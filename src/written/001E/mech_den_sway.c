#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "objects/mech_den.h"
#include "version.h"
void func_00192518(s32, s128);
f32 float_cos(f32);
s128 body_place(s32);
s128 body_direction(s32);
void func_00208198(s32, s32);
void func_002081F8(s32, s32);

extern M2C_UNK D_00553730[];

void mech_den_sway(s32 arg0, MechDen *self) {
    f32 elapsed;
    f32 factor;
    f32 scale;
    f32 angle;
    s128 jitterB, jitterA;
    s128 offset;
    s128 extent;
    s128 origin;
    s128 shift;
    s32 model;
    s32 timer;
    s32 secondary;
    s32 remaining;
    void *counter;

    timer = self->unk24;
    if (timer != 0) {
        elapsed = (f32) timer;
        scale = elapsed * (1.0f / FRAMES(24));
        angle = float_cos(elapsed - 1.5707963f) * 0.8f * scale;
        shift = pcpyld_0b(pextlw_a0((1.0f - float_cos(scale * 3.1415926f)) * -2.0f));
        factor = (1.0f - float_cos(scale * 4.7123886f)) * 5.0f;
        /* Matching device: copy the vertical offset into v1 after the call. */

        {
            s128 lift = shift;
            shift = vec_add(lift, vec_scale(self->unk10.v, factor));
        }
        self->unk30 = (s32) ((f32) M2C_MEMBER((void *)D_00553730, s32 *, 0x24) * 0.75f * EUROPE(1.0f, 0.8333334f));
    } else {
        secondary = self->unk28;
        shift = (s128) 0;
        if (secondary != 0) {
            factor = 1.5707963f;
            angle = float_cos(((f32) secondary * EUROPE(0.07853981f, 0.094247766f)) - factor) + 2.0f;
            angle = angle * (float_cos((f32) self->unk28 - factor) * 0.1f);
        } else {
            angle = 0.0f;
        }
    }
    counter = (s32) self + 0x30;
    scale = PER_FRAME(6.2831851f) / (f32) M2C_MEMBER((void *)D_00553730, s32 *, 0x24) * (f32) M2C_MEMBER(counter, s32 *, 0)++;
    offset = pcpyld_0b(pextlw_a0(M2C_MEMBER((void *)D_00553730, f32 *, 0x20) * float_cos(scale - 1.5707963f)));
    model = self->unk40;
    origin = body_place(model);
    extent = body_direction(model);
    matrix_push();
    matrix_identity();
    matrix_translate(offset);
    matrix_rotate_x(angle);
    func_00208198(self->unk40, (s32)matrix_top());
    matrix_pop();
    matrix_push();
    matrix_identity();
    matrix_translate(shift);
    func_002081F8(self->unk40, (s32) matrix_top());
    matrix_pop();
    extent = vec_scale(extent, (M2C_MEMBER((void *)D_00553730, f32 *, 0x64) * self->unk3C) + M2C_MEMBER((void *)D_00553730, f32 *, 0x60));
    self->unkF0.v = vec_add(origin, vec_add(extent, offset));
    self->unk100.v = vec_sub(origin, vec_sub(extent, offset));
    remaining = self->unk24;
    if (remaining != 0) {
        scale = (f32) remaining * (1.0f / FRAMES(24));
        scale = scale * (scale * scale * (scale * 3.0f));
        jitterA = vec_scale(vec_random(), scale);
        /* Matching device: reload the scale separately for each random direction. */

        jitterB = vec_scale(vec_random(), scale);
        self->unkF0.v = vec_add(self->unkF0.v, jitterA);
        self->unk100.v = vec_add(self->unk100.v, jitterB);
    }
    func_00192518(self->unk54, origin);
}
