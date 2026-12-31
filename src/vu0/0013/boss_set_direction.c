#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void boss_set_direction(s32 arg0, s128 arg1) {
    s128 temp_v1;

    temp_v1 = vec_normalize(vec_with_y(arg1, 0.0f));
    if (vec_x(vec_length(temp_v1)) > 0.0f) {
        M2C_FIELD(arg0, s128 *, 0x20) = temp_v1;
    }
}
