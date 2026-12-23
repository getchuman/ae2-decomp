#include "common.h"
#include "m2c_macros.h"

s32 func_00109B90(s32);
s32 func_00109C38(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E5EB0[];

void func_00109CE8(s32 arg0) {
    func_001FEEB8(arg0, (s32) (void *)D_004E5EB0, 0, (s32) func_00109B90, (s32) func_00109C38, 0);
}
