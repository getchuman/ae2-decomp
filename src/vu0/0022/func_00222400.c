#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

s32 func_00221FE8(s32, s32, s32);
extern M2C_UNK D_00516898[];

s128 func_00222400(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_00221FE8(arg0, (s32) (void *)D_00516898, BY_VERSION(0x231, 0x230));
    return vec_set(M2C_FIELD(temp_v0, f32 *, 0x2A0), M2C_FIELD(temp_v0, f32 *, 0x2A4), M2C_FIELD(temp_v0, f32 *, 0x2A8), 1.0f);
}
