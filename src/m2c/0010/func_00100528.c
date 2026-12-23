#include "common.h"
#include "m2c_macros.h"

s32 func_001003D8(s32);
s32 func_00100448(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00533F90[];

void func_00100528(s32 arg0) {
    func_001FEEB8(arg0, (s32) (void *)D_00533F90, 0, (s32) func_001003D8, (s32) func_00100448, 0);
}
