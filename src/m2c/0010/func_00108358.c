#include "common.h"
#include "m2c_macros.h"

s32 func_00107FA8(s32);
s32 func_00108100(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00534038[];

void func_00108358(s32 arg0) {
    func_001FEEB8(arg0, (s32) (void *)D_00534038, 0, (s32) func_00107FA8, (s32) func_00108100, 0);
}
