#include "common.h"
#include "mmi.h"
#include "float_minmax.h"

int func_0032CDC8(s128 pos) {
    f32 x = low_float(pos);
    f32 z = low_float(pcpyud_a0(pos));
    int col, row;
    if (x > 250.0f || x < -250.0f || z > 150.0f || z < -150.0f)
        return 0;
    col = (int)float_abs((x - 250.0f) * 0.020000002f);
    row = (int)float_abs((z - 150.0f) * 0.020000002f);
    return row * 10 + col;
}
