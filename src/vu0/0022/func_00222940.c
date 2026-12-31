#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

s32 func_00221FE8(s32, s32, s32);
extern M2C_UNK D_00516A90[];

s128 func_00222940(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_00221FE8(arg0, (s32) (void *)D_00516A90, BY_VERSION(0x326, 0x323));
    return vec_set(M2C_FIELD(temp_v0, f32 *, 0x290), M2C_FIELD(temp_v0, f32 *, 0x294), M2C_FIELD(temp_v0, f32 *, 0x298), 1.0f);
}
