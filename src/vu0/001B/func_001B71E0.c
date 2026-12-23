#include "common.h"
#include "float_minmax.h"

extern s32 D_003EC080[];

s32 func_001B71E0(s32 level) {
    s32 value = D_003EC080[int_clamp(level, 0, 10)];

    return (value << 8) | (value * 2);
}
