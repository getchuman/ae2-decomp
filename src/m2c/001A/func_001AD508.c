#include "common.h"
#include "m2c_macros.h"

s32 func_00392EC4(s32, s32, s32);

void func_001AD508(s32 arg0) {
    func_00392EC4(arg0 + 0x170, 0, 0x60);
    func_00392EC4(arg0 + 0x1D0, 0, 0x60);
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
}
