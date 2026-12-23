#include "common.h"
#include "m2c_macros.h"

s32 func_0010A100(s32);
s32 func_0010A250(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00534050[];

void func_0010A590(s32 arg0) {
    func_001FEEB8(arg0, (s32) (void *)D_00534050, 0, (s32) func_0010A100, (s32) func_0010A250, 0);
}
