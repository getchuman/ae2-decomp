#include "motion_step.h"

/* Three consecutive floats updated by the same rule, starting at 0x20C. */
/* matching device: volatile keeps a single store after the branches. */
typedef struct { u8 pad[0x20C]; volatile f32 value[3]; } Motion;

static inline f32 motion_step(f32 value, f32 delta, f32 limit, f32 step) {
    f32 distance = float_max(value * 0.5f * value / step, step);

    if (distance < delta) {
        value = float_min_result(limit, value + step);
    } else if (delta < -distance) {
        value = float_max_result(-limit, value - step);
    } else if (float_abs(delta) < step) {
        value = delta;
    } else {
        value = 0.0f < value ? value - step : value + step;
    }
    return value;
}

f32 func_001E8E30(Motion *motion, f32 delta, f32 limit, f32 step) {
    f32 result = motion_step(motion->value[0], delta, limit, step);
    motion->value[0] = result;
    return result;
}

f32 func_001E8ED0(Motion *motion, f32 delta, f32 limit, f32 step) {
    f32 result = motion_step(motion->value[1], delta, limit, step);
    motion->value[1] = result;
    return result;
}

f32 func_001E8F70(Motion *motion, f32 delta, f32 limit, f32 step) {
    f32 result = motion_step(motion->value[2], delta, limit, step);
    motion->value[2] = result;
    return result;
}
