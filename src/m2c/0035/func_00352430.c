#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
extern s32 D_0053479C;
extern s32 D_00535F68;
extern s32 D_00535F6C;
extern M2C_UNK D_00535F70[];

void func_00352430(void) {
    if (D_00535F6C == 0) {
        D_00535F6C = func_001A3868(0x1200, (s32) (void *)D_00535F70, D_0053479C);
    }
    D_00535F68 = 0;
}
