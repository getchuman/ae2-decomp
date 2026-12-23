#include "common.h"
#include "m2c_macros.h"

void func_002153B8(s32, s32);

void func_002153C8(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    func_002153B8(arg0, 0x64);
}
