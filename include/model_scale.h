#ifndef MODEL_SCALE_H
#define MODEL_SCALE_H

#include "matrix_stack.h"

void func_00208198(s32, s32);

static inline void set_model_scale(s32 model, f32 size) {
    matrix_push();
    matrix_identity();
    matrix_scale(size);
    func_00208198(model, (s32) matrix_top());
    matrix_pop();
}

#endif
