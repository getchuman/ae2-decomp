#include "common.h"
#include "m2c_macros.h"

void func_00384100(s32, s32, ...);
s32 func_00388590(s32);
extern M2C_UNK D_0052ACF8[];

void func_003885A8(s32 arg0, s32 arg1) {
    func_00384100(arg0, (s32) (void *)D_0052ACF8, func_00388590(arg1));
}
