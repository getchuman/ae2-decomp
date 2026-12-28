#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

s128 func_002DF1F8(s128 start, s128 end) {
    /* Matching device: keep the two intermediate vector stores. */
    volatile s128 sp[2];
    s128 delta;
    s128 step;
    f32 y;
    f32 ratio;

    delta = vec_sub(end, start);
    sp[0] = delta;
    y = float_abs(low_float(prot3w(start)));
    ratio = y / (y + float_abs(low_float(prot3w(end))));
    step = vec_scale(delta, ratio);
    sp[1] = step;
    return vec_add(start, step);
}
