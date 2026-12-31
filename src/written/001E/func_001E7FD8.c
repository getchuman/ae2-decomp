#include "common.h"
#include "m2c_macros.h"
#include "matrix_translate_split.h"
#include "objects/minion.h"

f32 float_cos(f32);
void func_002081F8(s32, s32);

void func_001E7FD8(Minion *self) {
    MinionConfig *config;

    config = self->config;
    matrix_push();
    matrix_identity();
    if (self->unk1C0 != 0) {
        matrix_multiply((void *)((s32) self + 0x180));
    }
    if (!(self->flags & 4)) {
        f32 period = (f32) config->und_cycle;
        f32 time = (f32) self->unk1C4;
        f32 y = config->und_width * float_cos(6.2831853f / period * time - 1.5707963f);
        matrix_translate_split(vec_scale(vec_axis_y(), y));
    }
    func_002081F8(self->model, (s32) matrix_top());
    matrix_pop();
}
