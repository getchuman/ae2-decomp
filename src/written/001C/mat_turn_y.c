#include "matrix_axis.h"

void mat_turn_y(Matrix *dest, f32 angle) {
    func_001C9140(angle);
    matrix_axis_store(dest);
}
