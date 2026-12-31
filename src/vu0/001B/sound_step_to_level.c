#include "common.h"
#include "float_minmax.h"

extern s32 D_003EC080[];

s32 sound_step_to_level(s32 level) {
    return D_003EC080[int_clamp(level, 0, 10)];
}
