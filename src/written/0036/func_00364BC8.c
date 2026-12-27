#include "vu0.h"

/* The initial store is overwritten by the identity matrix in the original. */
void func_00364BC8(void)
{
    s128 matrix[4];

    *(volatile f32 *)matrix = 3.0f;
    mat_set_scale(matrix, 1.0f);
}
