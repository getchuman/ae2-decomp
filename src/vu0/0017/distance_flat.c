#include "common.h"
#include "mmi.h"
#include "vu0.h"

f32 distance_flat(s128 arg0, s128 arg1) {

    return vec_x(vec_distance(vec_with_y(arg0, 0.0f), vec_with_y(arg1, 0.0f)));
}
