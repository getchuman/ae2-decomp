#include "common.h"
#include "m2c_macros.h"

s32 func_00105600(s32);
s32 func_00105658(s32, s32);
void func_00105880(s32);
void func_001FEE78(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00533FF8[];

void func_00105918(s32 arg0) {
    func_001FEE78(func_001FEEB8(arg0, (s32) (void *)D_00533FF8, 0, (s32) func_00105600, (s32) func_00105658, 0), (s32) func_00105880);
}
