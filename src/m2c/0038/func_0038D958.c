#include "common.h"
#include "m2c_macros.h"

s32 func_0039459C(s32, s32);
extern M2C_UNK D_0052B15C[];

void func_0038D958(s32 arg0, s32 arg1) {
    if (arg0 < 0x100) {
        M2C_FIELD(arg1, s8 *, 0) = (s8) arg0;
        M2C_FIELD(arg1, s8 *, 1) = 0;
        return;
    }
    func_0039459C(arg1, *(s32 *)((void *)D_0052B15C + (arg0 * 4)));
}
