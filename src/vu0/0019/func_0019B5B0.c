#include "common.h"
#include "mmi.h"

f32 func_001A2C40(f32);

s128 func_0019B5B0(s32 arg0) {
    return vec_set(128.0f, 128.0f, 128.0f, (func_001A2C40(((f32) ((s32) (arg0 * 6) % 360) * 3.1415926f * 0.0055555553f) - 1.5707963f) * 50.0f) + 100.0f);
}
