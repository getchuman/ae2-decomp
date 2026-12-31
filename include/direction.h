#ifndef DIRECTION_H
#define DIRECTION_H
#include "common.h"

f32 float_atan(f32);

/* The angle of a direction, from -pi to pi. func_002D8230, func_002DED88 */
static inline f32 direction(f32 x, f32 z) {
    f32 angle;

    if (x == 0.0f) {
        if (z < 0.0f) {
            angle = -1.5707963f;
        } else {
            angle = 1.5707963f;
        }
    } else {
        angle = float_atan(z / x);
        if (x < 0.0f) {
            if (z < 0.0f) {
                angle += -3.1415926f;
            } else {
                angle += 3.1415926f;
            }
        }
    }
    return angle;
}

#endif
