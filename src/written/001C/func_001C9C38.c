#include "basis_ortho.h"

void func_001C9C38(Matrix *m, s32 axis) {
    if (axis == 0) {
        basis_orthonormalize(&m->row[0], &m->row[1]);
        basis_store_xyz(m);
    } else if (axis == 1) {
        basis_orthonormalize(&m->row[1], &m->row[2]);
        basis_store_zxy(m);
    }
}
