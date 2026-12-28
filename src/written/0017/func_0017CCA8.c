#include "vu0.h"

f32 func_001A2D50(f32);
s128 func_0017CA78(s128, f32);
s128 func_0017CAC8(s128, f32);

static inline f32 direction_angle(f32 x, f32 y) {
    f32 angle;
    if (x == 0.0f) {
        angle = 0x1.921fb4p+0f;
        if (y < 0.0f) {
            angle = -0x1.921fb4p+0f;
        }
    } else {
        angle = func_001A2D50(y / x);
        if (x < 0.0f) {
            if (y < 0.0f) {
                angle += -0x1.921fb4p+1f;
            } else {
                angle += 0x1.921fb4p+1f;
            }
        }
    }
    return angle;
}

/* Matching devices for low_float: volatile forces fresh extractions when
   testing the projected vectors. The separate nonvolatile spelling for
   the source Z component lets GCC reuse only that test result for yaw. */
static inline f32 component(s128 v) {
    f32 r;
    __asm__ volatile("sll %0,%1,0" : "=r"(r) : "r"(v));
    return r;
}

static inline f32 lane(s128 v) {
    f32 r;
    __asm__("sll %0, %1, 0" : "=r"(r) : "r"(v));
    return r;
}

s128 func_0017CCA8(s128 from, s128 to, f32 step) {
    f32 pitch, yaw;
    f32 a, b;
    s128 fromY = prot3w(from);
    register s128 fromZ __asm__("$18") = pcpyud_a0(from);
    s128 toY, toZ;

    a = direction_angle(low_float(fromY), low_float(fromZ));
    toY = prot3w(to);
    toZ = pcpyud_a0(to);
    b = direction_angle(low_float(toY), low_float(toZ));
    pitch = a - b;
    if (pitch > 0x1.921fb0p+1f) {
        pitch -= 0x1.921fb0p+2f;
    }
    if (pitch < -0x1.921fb0p+1f) {
        pitch += 0x1.921fb0p+2f;
    }
    /* Keep Z in s2. Only the path that also tests the target vector
       needs another extraction before the yaw calculation. */
    if (component(fromY) + lane(fromZ) == 0.0f ||
        ({ __asm__("" : "+r"(fromZ)); component(toY) + component(toZ); }) == 0.0f) {
        pitch = 0;
    }
    a = direction_angle(lane(fromZ), low_float(from));
    b = direction_angle(component(toZ), low_float(to));
    yaw = a - b;
    if (yaw > 0x1.921fb0p+1f) {
        yaw -= 0x1.921fb0p+2f;
    }
    if (yaw < -0x1.921fb0p+1f) {
        yaw += 0x1.921fb0p+2f;
    }
    if (component(fromZ) + low_float(from) == 0.0f || component(toZ) + low_float(to) == 0.0f) {
        yaw = 0;
    }
    from = func_0017CA78(from, -pitch * step);
    return vec_normalize(func_0017CAC8(from, -yaw * step));
}
