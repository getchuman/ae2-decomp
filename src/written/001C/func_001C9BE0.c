#include "vu0.h"

s128 func_001C9B90(s128, s128, s128);

f32 func_001C9BE0(s128 start, s128 end, s128 point) {
    return vec_x(vec_distance(point, func_001C9B90(start, end, point)));
}
