#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_002C3208(void);

void func_0035F768(s32 arg0) {
    s128 temp_a0;
    s128 temp_a2;
    s128 temp_v0;

    temp_v0 = vec_sub(M2C_FIELD(func_002C3208(), s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x140));
    temp_a2 = vec_normalize(vec_with_y(temp_v0, 0.0f));
    if (0.9f < vec_x(vec_length(temp_a2))) {
        temp_a0 = M2C_FIELD(arg0, s128 *, 0x150);
        if (vec_x(vec_distance(temp_a0, temp_a2)) < 0.1f) {
            M2C_FIELD(arg0, s128 *, 0x150) = temp_a2;
            return;
        }
        M2C_FIELD(arg0, s128 *, 0x150) = vec_normalize(vec_add(temp_a0, vec_scale(vec_set(-M2C_FIELD(arg0, f32 *, 0x158), 0.0f, M2C_FIELD(arg0, f32 *, 0x150), 0.0f), 0.1f)));
    }
}
