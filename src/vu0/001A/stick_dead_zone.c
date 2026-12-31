#include "common.h"
#include "float_minmax.h"

f32 stick_dead_zone(f32 fparg0) {
    return float_clamp((fparg0 - 0.4f) * 1.6666666f, 0.0f, 1.0f);
}
