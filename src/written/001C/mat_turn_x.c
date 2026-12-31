#include "matrix_axis.h"

void mat_turn_x(Matrix *dest, f32 angle) {
    func_001C90C8(angle);
    matrix_axis_store(dest);
}
