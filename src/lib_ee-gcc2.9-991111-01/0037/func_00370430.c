#include "common.h"
#include "m2c_macros.h"
s32 func_003703E0(s32, s32);



void func_00370430(s32 arg0) {
    u8 sp[0x20];

    M2C_FIELD(sp, s32 *, 0x0) = 1;
    func_003703E0(arg0, (s32) sp);
}
