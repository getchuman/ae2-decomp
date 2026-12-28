#include "common.h"
#include "m2c_macros.h"

s32 func_0017E9F8(s128);
s32 func_001DA910(s32, s32);
void func_00345950(s32, s128);
extern s128 D_004F5630[];
extern s128 D_004F5640[];

void func_00171870(s32 unused) {
    s32 temp_v0;

    temp_v0 = func_0017E9F8(D_004F5630[0]);
    if (temp_v0 != 0) {
        func_00345950(M2C_FIELD(func_001DA910(temp_v0, 0), s32 *, 0x260), D_004F5640[0]);
    }
}
