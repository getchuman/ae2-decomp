#include "common.h"
#include "m2c_macros.h"

void func_00339AB0(s32, s32, s32, s32);

s128 func_003069F8(s32 arg0, s32 arg1, s128 arg2) {
    func_00339AB0(arg0, arg1, !(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x08000000) ? 0x31 : 0x14, 0);
    return 0;
}
