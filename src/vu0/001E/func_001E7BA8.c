#include "common.h"
#include "m2c_macros.h"
#include "matrix_stack.h"
#include "objects/minion.h"

f32 float_cos(f32);
void func_00208198(s32, s32);

void func_001E7BA8(Minion *self) {
    MinionConfig *config;

    config = self->config;
    matrix_push();
    matrix_identity();
    if (self->unk1C0 != 0) {
        matrix_multiply((s32) self + 0x140);
    }
    if (!(self->flags & 4)) {
        matrix_rotate_z(config->roll_width * float_cos(((6.2831851f / (f32) config->roll_cycle) * (f32) self->unk1C4) - 1.5707963f));
    }
    matrix_scale(self->config->scale);
    func_00208198(self->model, (s32) matrix_top());
    matrix_pop();
}
