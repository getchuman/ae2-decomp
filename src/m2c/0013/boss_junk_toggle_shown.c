#include "common.h"
#include "m2c_macros.h"

void boss_junk_toggle_shown(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x88) = (s32) (M2C_FIELD(arg0, s32 *, 0x88) ^ 1);
}
