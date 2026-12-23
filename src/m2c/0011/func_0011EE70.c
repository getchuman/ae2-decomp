#include "common.h"
#include "m2c_macros.h"

s32 func_0011ECE0(s32);
s32 func_0011ED60(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E7000[];

void func_0011EE70(s32 arg0, s32 arg1) {
    u8 sp[0x100];

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    func_001FEEB8(arg0, (s32) (void *)D_004E7000, (s32) sp, (s32) func_0011ECE0, (s32) func_0011ED60, 0);
}
