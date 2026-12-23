#include "common.h"
#include "m2c_macros.h"

void func_001DA890(s32, s128);
void func_001DA8A0(s32, s128);
s128 func_00207D60(s32);
s128 func_00207D78(s32);

void func_001D9578(s32 arg0, s32 arg1) {
    func_001DA890(arg0, func_00207D60(M2C_FIELD(arg1, s32 *, 4)));
    func_001DA8A0(arg0, func_00207D78(M2C_FIELD(arg1, s32 *, 4)));
}
