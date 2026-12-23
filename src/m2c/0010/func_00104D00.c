#include "common.h"
#include "m2c_macros.h"

s32 func_001047E8(s32);
s32 func_00104A78(s32);
void func_00104CB8(s32);
s32 func_00104CE8(void);
s32 func_00104CF0(void);
s32 func_00104CF8(void);
void func_001FEE88(s32, s32);
void func_001FEE90(s32, s32);
void func_001FEE98(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00533FE8[];

void func_00104D00(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_001FEEB8(arg0, (s32) (void *)D_00533FE8, 0, (s32) func_001047E8, (s32) func_00104A78, (s32) func_00104CB8);
    func_001FEE88(temp_v0, (s32) func_00104CE8);
    func_001FEE90(temp_v0, (s32) func_00104CF0);
    func_001FEE98(temp_v0, (s32) func_00104CF8);
}
