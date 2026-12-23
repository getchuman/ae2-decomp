#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00392F88();
M2C_UNK func_00393008();
M2C_UNK func_0039A0E8();
extern s32 D_004E4070[];

void func_003923B8(s32 arg0) {
    func_00392F88(D_004E4070[0]);
    func_0039A0E8(D_004E4070[0], arg0);
    func_00393008(D_004E4070[0]);
}
