#include "common.h"
#include "m2c_macros.h"

void func_00137110(s32);
s32 func_0017E9F8(s128);
s32 func_001DA910(s32, s32);
extern s128 D_004F13C0[];

s128 func_00157820(s32 arg0, s128 unused) {
    void *temp_v0;

    temp_v0 = func_001DA910(arg0, 0);
    if (M2C_FIELD(temp_v0, s32 *, 0x3FC) == 0) {
        M2C_FIELD(temp_v0, s32 *, 0x3FC) = func_0017E9F8(D_004F13C0[0]);
    }
    func_00137110(M2C_FIELD(temp_v0, s32 *, 0));
    return 0;
}
