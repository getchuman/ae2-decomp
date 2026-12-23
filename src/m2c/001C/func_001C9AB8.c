#include "common.h"
#include "m2c_macros.h"

void func_001C9A38(s32, s128, s128, s128);

void func_001C9AB8(s32 arg0, s128 arg1, s128 arg2, s128 arg3) {
    func_001C9A38(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, s128 *, 0x30) = arg1;
}
