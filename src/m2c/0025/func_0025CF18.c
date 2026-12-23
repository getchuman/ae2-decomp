#include "common.h"
#include "m2c_macros.h"

s32 func_00249F10(s32);
s32 func_0024CAA8(s32);
extern M2C_UNK D_005D1410[];

void func_0025CF18(void) {
    if (func_00249F10((s32) (void *)D_005D1410) == 1) {
        func_0024CAA8((s32) (void *)D_005D1410);
    }
}
