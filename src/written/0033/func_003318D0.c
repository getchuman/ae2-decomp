#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_003318D0(s32 center, s32 width, s32 count, f32 *values, s32 flatStart) {
    f32 step;
    f32 rising;
    f32 falling;
    s32 half;
    s32 left;
    s32 start;
    s32 right;
    s32 end;
    s32 i;

    half = width / 2;
    right = center + half;
    left = center - half;
    end = (count < right) ? count : right;
    step = 1.0f / ((f32) width * 0.5f);
    if (left < 0) {
        start = 0;
    } else {
        start = left;
    }
    if (flatStart == 0) {
        for (i = 0; i < start; i++) {
            values[i] = 0.0f;
        }
        rising = step;
        for (i = start; i < center; i++) {
            values[i] = rising;
            rising += step;
        }
    } else {
        for (i = 0; i < start; i++) {
            values[i] = 1.0f;
        }
    }
    falling = 1.0f;
    for (i = center; i < end; i++) {
        values[i] = falling;
        falling -= step;
    }
    for (i = end; i < count; i++) {
        values[i] = 0.0f;
    }
}
