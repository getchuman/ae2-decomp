#include "common.h"
#include "m2c_macros.h"

s32 func_00100560(s32);
s32 func_001006D0(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00533F98[];

void func_00100980(s32 arg0) {
    func_001FEEB8(arg0, (s32) (void *)D_00533F98, 0, (s32) func_00100560, (s32) func_001006D0, 0);
}
