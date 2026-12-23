#include "common.h"
#include "m2c_macros.h"

s32 func_001A2128(s32);
s32 func_00394048(s32, s32, ...);
s32 func_003A0AF8(s32, s32, ...);
s32 func_003A0D80(s32);
s32 func_003A13A8(s32, s32, s32);
extern M2C_UNK D_00485680[];
extern M2C_UNK D_005188E0[];
extern void *D_005354D4;

void func_00232B10(s32 arg0) {
    u8 sp[0x100];
    s32 temp_v0;

    func_00394048((s32) sp, (s32) (void *)D_005188E0, (void *)D_00485680, arg0 + 0x2182);
    temp_v0 = func_003A0AF8(func_001A2128((s32) sp), 0x202);
    func_003A13A8(temp_v0, arg0 + 0x100, 0x2080);
    func_003A0D80(temp_v0);
    M2C_FIELD(D_005354D4, s16 *, 0x2180) = 0;
}
