#include "common.h"
#include "m2c_macros.h"

s32 func_0019E4C0(s32);
s32 func_0019E7D8(s32);
extern M2C_UNK D_0053C128[];

void func_0019E370(s32 arg0, s32 arg1) {
    M2C_FIELD((void *)D_0053C128, s32 *, 0) = arg0;
    M2C_FIELD((void *)D_0053C128, s32 *, 4) = arg1;
    if (arg0 == 0) {
        M2C_FIELD((void *)D_0053C128, s32 *, 0xC) = 0;
        M2C_FIELD((void *)D_0053C128, s32 *, 8) = 0x6A;
        return;
    }
    func_0019E4C0(func_0019E7D8(arg1));
}
