#include "common.h"
#include "m2c_macros.h"

s32 func_00109D20(s32);
s32 func_00109DE0(s32, s32);
void func_0010A040(s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E5EC0[];

void func_0010A0B8(s32 arg0, s128 arg1, s128 arg2, s32 arg3) {
    u8 sp[0x100];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s128 *, 0x10) = arg2;
    M2C_FIELD(sp, s32 *, 0x20) = arg3;
    func_001FEEB8(arg0, (s32) (void *)D_004E5EC0, (s32) sp, (s32) func_00109D20, (s32) func_00109DE0, (s32) func_0010A040);
}
