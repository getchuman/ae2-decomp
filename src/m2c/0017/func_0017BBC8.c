#include "common.h"
#include "m2c_macros.h"

void func_0013E628(s32);
s32 func_0017E9F8(s128);
s32 func_001DA910(s32, s32);
extern s128 D_004F6D90[];

s128 func_0017BBC8(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_001DA910(arg0, 0);
    if (M2C_FIELD(temp_v0, s32 *, 0x404) == 0) {
        M2C_FIELD(temp_v0, s32 *, 0x404) = (s32) *(s32 *)func_001DA910(func_0017E9F8(D_004F6D90[0]), 0);
    }
    func_0013E628((s32) temp_v0);
    return 0;
}
