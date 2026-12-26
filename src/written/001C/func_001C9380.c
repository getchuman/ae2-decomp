#include "matrix_axis.h"

void func_001C9380(Matrix *dest, s128 axis, f32 angle) {
    matrix_axis_load(axis);
    func_001C9220(angle);
    matrix_axis_store(dest);
}
