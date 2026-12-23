#include "common.h"
#include "m2c_macros.h"

s32 func_001200F8(void);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E7120[];

void func_00120100(s32 arg0) {
    func_001FEEB8(arg0, (s32) (void *)D_004E7120, 0, 0, (s32) func_001200F8, 0);
}
