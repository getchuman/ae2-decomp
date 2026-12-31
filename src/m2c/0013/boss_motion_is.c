#include "common.h"
#include "m2c_macros.h"

s32 motion_find(s128);

s32 boss_motion_is(s32 arg0, s128 arg1) {
    void *var_s0;

    var_s0 = arg0 + 0x220;
    return M2C_FIELD(var_s0, s32 *, 0) == motion_find(arg1);
}
