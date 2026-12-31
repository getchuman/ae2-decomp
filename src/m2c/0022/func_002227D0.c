#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00221FE8(s32, s32, s32);
s32 motion_length(s32);
extern M2C_UNK D_00516A00[];

f32 func_002227D0(s32 arg0) {
    return (f32) (motion_length(M2C_FIELD(func_00221FE8(arg0, (s32) (void *)D_00516A00, BY_VERSION(0x2E1, 0x2E0)), s32 *, 0x40)) - 1);
}
