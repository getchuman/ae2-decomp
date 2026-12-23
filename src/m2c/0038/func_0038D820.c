#include "common.h"
#include "m2c_macros.h"

void func_0038D8E8(s32, s32, s32);
s32 func_00394048(s32, s32, ...);
extern M2C_UNK D_0052B5E0[];

void func_0038D820(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 sp[0x70];
    if (arg2 < arg1) {
        func_00394048((s32) sp, (s32) (void *)D_0052B5E0, arg3, arg2);
        func_0038D8E8(arg0, (s32) sp, M2C_FIELD(arg0, s32 *, 4));
    }
}
