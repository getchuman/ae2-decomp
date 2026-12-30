#include "common.h"
#include "m2c_macros.h"

s128 func_001A41B0(s32);
s32 func_00394048(s32, s32, s32, ...);
extern M2C_UNK D_004D7210[];
extern M2C_UNK D_00535B40[];

s128 func_00302310(s32 arg0, s32 arg1) {
    u8 sp[0x10];
    func_00394048((s32) sp, (s32) (void *)D_00535B40, *(s128 *)((void *)D_004D7210 + (arg0 * 4)), arg1);
    return func_001A41B0((s32) sp);
}
