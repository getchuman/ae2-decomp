#include "common.h"

s32 func_00192D80(s128, s128);
s128 func_0019E8B0(s32);
s32 func_0019F030(s32);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
extern s32 D_003B211C[];
extern s128 D_004F6EF0[];
extern s128 D_004F6F00[];

s32 func_0017D268(s128 arg0) {
    s32 temp_v0;

    temp_v0 = func_0019F030(func_00192D80(func_0019E8B0(D_003B211C[0]), D_004F6EF0[0]));
    func_0019F300(temp_v0, D_004F6F00[0], arg0);
    func_0019F340();
    return temp_v0;
}
