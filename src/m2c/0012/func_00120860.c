#include "common.h"
#include "m2c_macros.h"

s32 func_001205B8(s32);
s32 func_00120638(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00534090[];

void func_00120860(s32 arg0, s128 arg1) {
    u8 sp[0x100];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    func_001FEEB8(arg0, (s32) (void *)D_00534090, (s32) sp, (s32) func_001205B8, (s32) func_00120638, 0);
}
