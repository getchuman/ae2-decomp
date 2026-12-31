#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "objects/bullet.h"

s128 func_001B9B30(s128, f32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_001B9B30_inline(s128 a0, f32 a1, f32 a2) { func_001B9B30(a0, a1, a2); }
s32 model_queue_add(s32);

void bullet_draw(u32 arg0, Bullet *self) {
    f32 value1;
    s128 value7;
    s128 value6;
    s128 value5;
    s128 value4;
    f32 value3;
    s128 value2;
    BulletConfig *config;
    f32 value8;
    f32 temp_f12;

    config = self->config;
    if (!(self->unkC4 >= 0)) {
        temp_f12 = config->shadow_rad;
    } else {
        matrix_push();
        matrix_identity();
        value7 = self->unk30.v;
        value6 = value7;
        matrix_translate(value6);
        value2 = self->unk50.v;
        matrix_align(value2);
        value3 = self->unk70;
        matrix_rotate_x(value3);
        matrix_scale(config->scale);
        mat_copy((void *) ((s32) self + 0x80), matrix_top());
        matrix_pop();
        model_queue_add((s32) self + 0x80);
        value8 = config->shadow_rad;
        value1 = value8;
        temp_f12 = value1;
    }
    if (!(0.0f < temp_f12)) {
        return;
    } else {
        func_001B9B30_inline(((self->unk30.v)), temp_f12, 50.0f);
    }
}
