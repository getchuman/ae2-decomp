#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001A3BC0();
M2C_UNK func_00386EB0();
extern s32 D_00536448;

void func_001B65E8(s32 *arg0) {
    func_00386EB0(*arg0);
    func_001A3BC0(arg0, D_00536448);
}
