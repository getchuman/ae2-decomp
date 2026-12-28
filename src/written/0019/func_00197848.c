#include "mmi.h"

f32 func_00197848(s128 vector) {
    VecUnion v;
    v.v = vector;
    return (v.f[1] - v.f[0] * v.f[3]) * 0.5f + v.f[0] * 0.5f + v.f[2] * v.f[0];
}
