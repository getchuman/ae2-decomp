#include "common.h"
#include "m2c_macros.h"

s32 func_00221FE8(s32, s32, s32);
extern M2C_UNK D_00516A70[];

f32 func_002228F0(s32 arg0) {
    return M2C_FIELD(func_00221FE8(arg0, (s32) (void *)D_00516A70, 0x317), f32 *, 0x48);
}
