#include "common.h"
#include "m2c_macros.h"

s32 camera_current(void);

s32 boss_camera_is_current(s32 arg0) {
    void *var_s0;

    var_s0 = arg0 + 0x820;
    return M2C_FIELD(var_s0, s32 *, 4) == camera_current();
}
