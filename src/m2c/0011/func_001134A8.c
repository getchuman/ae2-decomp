#include "common.h"
#include "m2c_macros.h"

s32 func_001132B0(s32, s32);
s32 func_00113490(void);
s32 func_00113498(void);
s32 func_001134A0(void);
void func_001FEE88(s32, s32);
void func_001FEE90(s32, s32);
void func_001FEE98(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E67F0[];

void func_001134A8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_001FEEB8(arg0, (s32) (void *)D_004E67F0, 0, 0, (s32) func_001132B0, 0);
    func_001FEE88(temp_v0, (s32) func_00113490);
    func_001FEE90(temp_v0, (s32) func_00113498);
    func_001FEE98(temp_v0, (s32) func_001134A0);
}
