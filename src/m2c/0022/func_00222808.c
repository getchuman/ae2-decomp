#include "common.h"
#include "m2c_macros.h"

s32 func_00221FE8(s32, s32, s32);
s32 func_00342F70(s32);
extern M2C_UNK D_00516A18[];

f32 func_00222808(s32 arg0) {
    return (f32) (func_00342F70(M2C_FIELD(func_00221FE8(arg0, (s32) (void *)D_00516A18, 0x2EA), s32 *, 0x60)) - 1);
}
