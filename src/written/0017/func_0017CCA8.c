#include "vu0.h"
#include "direction.h"

s128 func_0017CA78(s128, f32);
s128 func_0017CAC8(s128, f32);

static inline f32 y_of(s128 v) {
    return low_float(prot3w(v));
}
static inline f32 z_of(s128 v) {
    return low_float(pcpyud_a0(v));
}

s128 func_0017CCA8(s128 from, s128 to, f32 step) {
    f32 pitch, yaw, a, b;

    a = direction(y_of(from), z_of(from));
    b = direction(y_of(to), z_of(to));
    pitch = a - b;
    if (pitch > 0x1.921fb0p+1f) {
        pitch -= 0x1.921fb0p+2f;
    }
    if (pitch < -0x1.921fb0p+1f) {
        pitch += 0x1.921fb0p+2f;
    }
    if (y_of(from) + z_of(from) == 0.0f || y_of(to) + z_of(to) == 0.0f) {
        pitch = 0;
    }
    a = direction(z_of(from), low_float(from));
    b = direction(z_of(to), low_float(to));
    yaw = a - b;
    if (yaw > 0x1.921fb0p+1f) {
        yaw -= 0x1.921fb0p+2f;
    }
    if (yaw < -0x1.921fb0p+1f) {
        yaw += 0x1.921fb0p+2f;
    }
    if (z_of(from) + low_float(from) == 0.0f || z_of(to) + low_float(to) == 0.0f) {
        yaw = 0;
    }
    return vec_normalize(func_0017CAC8(func_0017CA78(from, -pitch * step), -yaw * step));
}
