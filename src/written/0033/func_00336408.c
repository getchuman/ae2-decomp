#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
f32 func_001A2D50(f32);

f32 func_00336408(s128 first, s128 second) {
    f32 firstZ;
    f32 secondX;
    f32 firstX;
    f32 secondZ;
    f32 secondAngle;
    f32 delta;
    f32 firstAngle;

    firstX = -low_float(first);
    firstZ = -low_float(pcpyud_a0(first));
    if (firstX == 0.0f) {
        firstAngle = 1.5707963f;
        if (firstZ < 0.0f) {
            firstAngle = -1.5707963f;
        }
    } else {
        firstAngle = func_001A2D50(firstZ / firstX);
        if (firstX < 0.0f) {
            if (firstZ < 0.0f) {
                firstAngle += -3.1415926f;
            } else {
                firstAngle += 3.1415926f;
            }
        }
    }
    secondX = -low_float(second);
    secondZ = -low_float(pcpyud_a0(second));
    if (secondX == 0.0f) {
        secondAngle = 1.5707963f;
        if (secondZ < 0.0f) {
            secondAngle = -1.5707963f;
        }
    } else {
        secondAngle = func_001A2D50(secondZ / secondX);
        if (secondX < 0.0f) {
            if (secondZ < 0.0f) {
                secondAngle += -3.1415926f;
            } else {
                secondAngle += 3.1415926f;
            }
        }
    }
    delta = float_abs(firstAngle - secondAngle);
    if (3.1415926f < delta) {
        delta -= 6.2831851f;
    }
    return float_abs(delta);
}
