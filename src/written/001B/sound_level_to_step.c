#include "common.h"
#include "float_minmax.h"

s32 sound_level_to_step(s32 value) {
    return int_clamp(value * 10 / 127, 0, 10);
}
