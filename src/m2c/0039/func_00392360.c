#include "common.h"
#include "m2c_macros.h"

s32 func_00392658();
M2C_UNK func_00392F88();
M2C_UNK func_00393008();
extern s32 D_004E4070[];

s32 func_00392360(s32 arg0) {
    s32 temp_s1;

    func_00392F88(D_004E4070[0]);
    temp_s1 = func_00392658(D_004E4070[0], arg0);
    func_00393008(D_004E4070[0]);
    return temp_s1;
}
