#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "objects/btrap.h"
#include "version.h"

void func_001B9B30(s128, f32, f32);
s32 model_queue_add(s32);

void btrap_draw(s32 arg0, Btrap *self) {
    if (self->unk14 >= FRAMES(0x1F) || (self->unk14 & 2)) {
    matrix_push();
    matrix_identity();
    matrix_translate(self->unk20.v);
    matrix_multiply((s32) self + 0x50);
    mat_copy((s32) self + 0x90, matrix_top());
    matrix_pop();
    model_queue_add((s32) self + 0x90);
    func_001B9B30(self->unk20.v, 2.0f, 30.0f);
    }
}
