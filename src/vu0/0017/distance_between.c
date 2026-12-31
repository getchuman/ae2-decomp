#include "common.h"
#include "mmi.h"
#include "vu0.h"

f32 distance_between(s128 arg0, s128 arg1) {

    return vec_x(vec_distance(arg0, arg1));
}
