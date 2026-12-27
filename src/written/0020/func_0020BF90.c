#include "common.h"

s128 func_0020BE98(s128, s128, s128);

s128 func_0020BF90(s128 a, s128 b, s128 fallback) {
    union { s128 v; f32 f[4]; } result;

    result.v = func_0020BE98(a, b, fallback);
    if (result.f[3] < 0.0f) {
        return fallback;
    }
    return result.v;
}
