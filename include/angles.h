#ifndef ANGLES_H
#define ANGLES_H

#include "common.h"
#include "vu0.h"
#include "float_minmax.h"

/* The names in this file are guesses. */

f32 func_001A2D50(f32); /* the arc tangent */

/* The angle of (z, x), in -pi..pi. func_00161930 */
static inline f32 angle_zx(f32 z, f32 x) {
    f32 angle;

    if (z == 0.0f) {
        if (x < 0.0f) {
            angle = -1.5707963f;
        } else {
            angle = 1.5707963f;
        }
    } else {
        angle = func_001A2D50(x / z);
        if (z < 0.0f) {
            if (x < 0.0f) {
                angle += -3.1415926f;
            } else {
                angle += 3.1415926f;
            }
        }
    }
    return angle;
}

/* The two angles of a direction: (pitch, yaw, 0, 0). func_0022DA00 */
static inline s128 vec_angles(s128 way) {
    f32 x = low_float(way);
    f32 z = low_float(pcpyud_a0(way));
    f32 yaw = angle_zx(z, x);
    f32 pitch = angle_zx(low_float(prot3w(way)), float_sqrt(x * x + z * z));

    return vec_set(pitch, yaw, 0.0f, 0.0f);
}

#endif
