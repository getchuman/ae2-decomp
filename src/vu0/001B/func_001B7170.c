#include "common.h"
#include "float_minmax.h"

extern s32 D_003EC080[];

s32 func_001B7170(s32 level) {
    return D_003EC080[int_clamp(level, 0, 10)];
}
