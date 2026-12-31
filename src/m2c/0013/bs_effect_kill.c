#include "common.h"
#include "m2c_macros.h"

void effect_kill(s32);

void bs_effect_kill(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x3D0);
    if (temp_v0 != 0) {
        effect_kill(temp_v0);
        M2C_FIELD(arg0, s32 *, 0x3D0) = 0;
    }
}
