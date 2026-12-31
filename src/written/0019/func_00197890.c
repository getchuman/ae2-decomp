#include "common.h"
#include "mmi.h"
#include "game.h"

s32 func_00194770(s128);
s128 func_001947C0(s32);

f32 func_00197890(s128 key) {
    s32 n = func_00194770(key);
    f32 step = low_word(func_001947C0(0)) / 512.0f;
    f32 whole = n / 2;
    f32 part = n % 2;

    return (whole * step + part * step * 0.5f + step * 0.5f) * D_003B20A0.width_ratio;
}
