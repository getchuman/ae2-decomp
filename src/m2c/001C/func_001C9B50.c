#include "common.h"
#include "m2c_macros.h"

void func_001C9AF0(s32, s128, s128);

void func_001C9B50(s32 arg0, s128 arg1, s128 arg2, s128 arg3) {
    func_001C9AF0(arg0, arg2, arg3);
    M2C_FIELD(arg0, s128 *, 0x30) = arg1;
}
