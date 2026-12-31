#include "matrix_axis.h"

void mat_turn_z(Matrix *dest, f32 angle) {
    func_001C91B0(angle);
    matrix_axis_store(dest);
}
