#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00392F88();
M2C_UNK func_00393008();
s32 func_003932B8();
extern s32 D_004E4070[];

s32 func_00393250(s32 arg0, s32 arg1) {
    s32 temp_s1;

    func_00392F88(D_004E4070[0]);
    temp_s1 = func_003932B8(D_004E4070[0], arg0, arg1);
    func_00393008(D_004E4070[0]);
    return temp_s1;
}
