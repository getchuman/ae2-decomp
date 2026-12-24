#include "common.h"
#include "m2c_macros.h"

extern s128 D_003B2920[];
extern s128 D_003B29A0[];
extern s32 D_003B2A00[][2];
extern s32 D_003B2A20[];
s32 func_0017E9F8(s128);
s32 func_001B7A88(s32, s128, f32);
s128 func_001DA888(s32);
s32 func_001DA910(s32, s32);
void func_00345950(s32, s128);

void func_001437B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 i;

    for (i = 0; i < 2; i++) {
        s32 k = D_003B2A20[arg1];
        s32 p = func_0017E9F8(D_003B2920[D_003B2A00[arg1][i]]);
        if (p == 0) {
            return;
        }
        func_00345950(M2C_FIELD(func_001DA910(p, 0), s32 *, 0x260), D_003B29A0[k * 3 + arg2]);
        func_001B7A88(M2C_FIELD(arg0, s32 *, 0x370), func_001DA888(p), 1.0f);
    }
}
