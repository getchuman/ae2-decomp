#include "common.h"
#include "m2c_macros.h"
#include "effect.h"

f32 effect_time(Effect *arg0) {
    if ((arg0 == 0) || (arg0->state == 0)) {
        return 0.0f;
    }
    return arg0->time;
}
