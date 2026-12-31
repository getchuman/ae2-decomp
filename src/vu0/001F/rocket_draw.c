#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "objects/rocket.h"

void func_001B9B30(s128, f32, f32);
s32 model_queue_add(s32);

void rocket_draw(s32 arg0, Rocket *self) {
    f32 value1;
    f32 temp_f12;
    RocketConfig *config;

    config = self->config;
    matrix_push();
    matrix_identity();
    matrix_translate(self->unk40.v);
    matrix_multiply((s32) self + 0x80);
    value1 = config->scale;
    matrix_scale(value1);
    mat_copy((s32) self + 0xc0, matrix_top());
    matrix_pop();
    model_queue_add((s32) self + 0xc0);
    temp_f12 = config->shadow_rad;
    if (temp_f12 > 0.0f) {
        func_001B9B30(self->unk40.v, temp_f12, 50.0f);
    }
}
