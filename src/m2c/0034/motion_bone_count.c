#include "common.h"
#include "m2c_macros.h"

extern s32 D_00536720;

s32 motion_bone_count(s32 arg0) {
    return M2C_FIELD(M2C_FIELD((D_00536720 + (arg0 << 6)), void **, 0x14), s32 *, 8);
}
