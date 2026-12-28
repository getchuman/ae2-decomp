#include "common.h"
#include "float_minmax.h"

s32 func_001B71A0(s32 value) {
    return int_clamp(value * 10 / 127, 0, 10);
}
