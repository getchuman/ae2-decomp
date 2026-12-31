#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00221FE8(s32, s32, s32);
extern M2C_UNK D_00516AF0[];

u8 func_00222B70(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    u32 temp_v0;

    temp_v0 = func_00221FE8(arg0, (void *)D_00516AF0, BY_VERSION(0x368, 0x365));
    M2C_FIELD(temp_v0, f32 *, 0x290) = fparg0;
    M2C_FIELD(temp_v0, f32 *, 0x294) = fparg1;
    M2C_FIELD(temp_v0, f32 *, 0x298) = fparg2;
    return;
}
