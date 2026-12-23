#include "common.h"
#include "m2c_macros.h"

void func_001853E8(s32, s128, s128, s128);
void func_00355870(s32, s32);

void func_00356050(s32 arg0, s32 arg1) {
    func_001853E8(arg1 + 0x80, M2C_FIELD(arg0, s128 *, 0x140), M2C_FIELD(arg0, s128 *, 0x150), M2C_FIELD(arg0, s128 *, 0x160));
    func_00355870(arg0, arg1);
}
