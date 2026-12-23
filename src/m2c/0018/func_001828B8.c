#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
extern s32 D_003B3B1C[];
extern M2C_UNK D_004F72B8[];
extern s32 D_0053479C;

s32 func_001828B8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_001A3868(arg0, (s32) (void *)D_004F72B8, D_0053479C);
    D_003B3B1C[0] = temp_v0;
    return temp_v0;
}
