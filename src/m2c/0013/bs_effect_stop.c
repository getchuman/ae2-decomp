#include "common.h"
#include "m2c_macros.h"

void effect_end(s32);
s32 effect_unfollow(s32, s32, s32, s32);

void bs_effect_stop(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x3D0);
    if (temp_v0 != 0) {
        effect_unfollow(temp_v0, 1, 1, 1);
        effect_end(M2C_FIELD(arg0, s32 *, 0x3D0));
        M2C_FIELD(arg0, s32 *, 0x3D0) = 0;
    }
}
