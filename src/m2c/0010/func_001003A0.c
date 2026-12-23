#include "common.h"
#include "m2c_macros.h"

s32 func_00100258(s32);
s32 func_001002E0(s32, s32);
void func_00100380(s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00533F88[];

void func_001003A0(s32 arg0) {
    func_001FEEB8(arg0, (s32) (void *)D_00533F88, 0, (s32) func_00100258, (s32) func_001002E0, (s32) func_00100380);
}
