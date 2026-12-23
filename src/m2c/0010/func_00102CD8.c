#include "common.h"
#include "m2c_macros.h"

s32 func_00102830(s32);
s32 func_001028A0(s32, s32);
void func_00102CB8(s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00533FC8[];

void func_00102CD8(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp[0x100];

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    M2C_FIELD(sp, s32 *, 0x4) = arg2;
    func_001FEEB8(arg0, (s32) (void *)D_00533FC8, (s32) sp, (s32) func_00102830, (s32) func_001028A0, (s32) func_00102CB8);
}
