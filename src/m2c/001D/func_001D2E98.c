#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
extern M2C_UNK D_00503320[];
extern s32 D_0053479C;
extern s32 D_005364E8;

void func_001D2E98(void) {
    D_005364E8 = func_001A3868(0xA000, (s32) (void *)D_00503320, D_0053479C);
}
