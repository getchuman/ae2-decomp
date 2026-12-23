#include "common.h"
#include "m2c_macros.h"

void func_001DA890(s32, s128);
void func_001DA8A0(s32, s128);

void func_001D4628(s32 arg0, s32 arg1) {
    func_001DA890(arg0, M2C_FIELD(arg1, s128 *, 0x30));
    func_001DA8A0(arg0, M2C_FIELD(arg1, s128 *, 0x40));
}
