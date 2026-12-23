#include "common.h"
#include "m2c_macros.h"

s32 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);

void func_00186A98(s32 arg0, s32 arg1) {
    func_0026FD40(M2C_FIELD(arg1, s32 *, 0x4C), M2C_FIELD(arg1, s128 *, 0x10));
    func_0026FCD8(M2C_FIELD(arg1, s32 *, 0x4C), M2C_FIELD(arg1, s128 *, 0));
}
