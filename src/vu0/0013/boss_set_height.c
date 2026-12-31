#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void boss_set_height(s32 arg0, f32 fparg0) {
    s128 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s128 *, 0x10);
    M2C_FIELD(arg0, s128 *, 0x10) = vec_with_y(temp_v0, fparg0);
}
