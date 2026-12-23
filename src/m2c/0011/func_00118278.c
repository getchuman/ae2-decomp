#include "common.h"
#include "m2c_macros.h"

s32 func_00117B90(s32);
s32 func_00117C20(s32, s32);
void func_00118180(s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6B30[];

void func_00118278(s32 arg0, s32 arg1) {
    u8 sp[0x100];

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    func_001FEEB8(arg0, (s32) (void *)D_004E6B30, (s32) sp, (s32) func_00117B90, (s32) func_00117C20, (s32) func_00118180);
}
