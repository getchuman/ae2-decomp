#include "matrix_axis.h"
#include "matrix_input.h"

void func_001C97D8(void);

void func_001C99F0(Matrix *dest, const Matrix *src) {
    matrix_input(src);
    func_001C97D8();
    matrix_axis_store(dest);
}
