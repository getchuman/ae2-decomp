#include "common.h"
#include "m2c_macros.h"

s32 func_00106688(s32);
s32 func_001066D8(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00534010[];

void func_00106878(s32 arg0) {
    func_001FEEB8(arg0, (s32) (void *)D_00534010, 0, (s32) func_00106688, (s32) func_001066D8, 0);
}
