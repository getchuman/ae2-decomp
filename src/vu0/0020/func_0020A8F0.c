#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_001DA890(s32, s128);
void func_001DA8A0(s32, s128);
s128 func_00207D78(s32);
s32 func_002087A8(s32);

void func_0020A8F0(s32 arg0, s32 arg1) {
    func_001DA890(arg0, mat_apply(func_002087A8(M2C_FIELD(arg1, s32 *, 0x40)), vec_unit_w()));
    func_001DA8A0(arg0, func_00207D78(M2C_FIELD(arg1, s32 *, 0x30)));
}
