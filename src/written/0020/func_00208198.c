#include "common.h"
#include "mmi.h"
#include "vu0.h"

void func_00208198(u8 *item, void *matrix) {
    void *out = item + 0x210;
    if (matrix) {
        mat_copy(out, matrix);
        return;
    }
    mat_identity(out);
}
