#include "common.h"
#include "m2c_macros.h"

s32 func_001A4D08();
M2C_UNK func_001A5218();
extern s32 D_00534EF8;

void func_001BCBA0(void) {
    if (func_001A4D08() != 0) {
        func_001A5218();
    }
    D_00534EF8 = 0;
}
