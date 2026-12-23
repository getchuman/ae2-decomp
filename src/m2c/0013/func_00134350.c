#include "common.h"
#include "m2c_macros.h"

s128 func_001A41B0(s32);
s32 func_00394048(s32, s32, ...);
extern M2C_UNK D_00534248[];

s128 func_00134350(s32 arg0) {
    u8 sp[0x10];
    func_00394048((s32) sp, (s32) (void *)D_00534248, arg0);
    return func_001A41B0((s32) sp);
}
