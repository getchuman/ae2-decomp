#include "common.h"
#include "m2c_macros.h"

void func_00384318(s32);
void func_00384440(s32, s32, s32);
extern M2C_UNK D_0052A7C8[];

s32 func_00384640(s32 arg0) {
    s32 temp_s1;

    func_00384440(arg0, M2C_FIELD(arg0, s32 *, 4) == 0x113, (s32) (void *)D_0052A7C8);
    temp_s1 = M2C_FIELD(arg0, s32 *, 8);
    func_00384318(arg0);
    return temp_s1;
}
