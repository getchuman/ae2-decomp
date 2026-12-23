#include "common.h"

s128 func_0013E678(s32);
s32 func_001DA910(s32, s32);
void func_001DAC60(s32);
s32 func_00281290(s128, s128);
extern s128 D_004EED00[];

s128 func_00149868(s32 arg0) {
    func_00281290(D_004EED00[0], func_0013E678(func_001DA910(arg0, 0x770)));
    func_001DAC60(arg0);
    return 0;
}
