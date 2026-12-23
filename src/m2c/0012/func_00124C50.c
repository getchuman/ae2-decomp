#include "common.h"
#include "m2c_macros.h"

s32 func_00124888(s32);
s32 func_001248D0(s32, s32);
s32 func_00124BD0(s32);
void func_001FEE90(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_005340F8[];

void func_00124C50(s32 arg0) {
    func_001FEE90(func_001FEEB8(arg0, (s32) (void *)D_005340F8, 0, (s32) func_00124888, (s32) func_001248D0, 0), (s32) func_00124BD0);
}
