#include "common.h"
#include "m2c_macros.h"

s32 func_00374978(s32, s32);

void func_00371468(s32 arg0) {
    func_00374978(arg0, 3);
    if (func_00374978(arg0, 1) != 0) {
        func_00374978(arg0, 8);
        func_00374978(arg0, 8);
        M2C_FIELD(arg0, s32 *, 0x144) = func_00374978(arg0, 8);
    }
    M2C_FIELD(arg0, s32 *, 0x148) = func_00374978(arg0, 0xE);
    func_00374978(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x14C) = func_00374978(arg0, 0xE);
}
