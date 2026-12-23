#include "common.h"
#include "m2c_macros.h"

s32 func_001A2128(s32);
s32 func_00394048(s32, s32, ...);
extern M2C_UNK D_00502AC0[];

s32 func_001C6B18(s32 arg0) {
    u8 unused[0x50];
    void *base_D_00502AC0;
    s32 temp_v0;

    temp_v0 = func_001A2128(arg0);
    base_D_00502AC0 = D_00502AC0;
    func_00394048(temp_v0, base_D_00502AC0, arg0);
    return temp_v0;
}
