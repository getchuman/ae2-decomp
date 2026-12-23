#include "common.h"
#include "m2c_macros.h"

s32 func_00123F78(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_005340E0[];

void func_00124180(s32 arg0) {
    func_001FEEB8(arg0, (s32) (void *)D_005340E0, 0, 0, (s32) func_00123F78, 0);
}
