#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
s32 func_001B24E0(void);
extern M2C_UNK D_00501F20[];
extern s32 D_0053479C;
extern s32 D_005364BC;
extern s32 D_005364C0;
extern s32 D_005364C4;

void func_001C53E8(void) {
    s32 temp_v0;

    temp_v0 = func_001A3868(0x400, (s32) (void *)D_00501F20, D_0053479C);
    D_005364C0 = 0;
    D_005364BC = temp_v0;
    D_005364C4 = func_001B24E0();
}
