#include "common.h"
#include "m2c_macros.h"

s32 demo_chr_get(s32);

void demo_chr_set_motion_speed(s32 arg0, f32 fparg0) {
    M2C_FIELD(demo_chr_get(arg0), f32 *, 8) = fparg0;
}
