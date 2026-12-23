#include "common.h"

s32 func_00381960(s32, s32);
void func_00381B50(s32, f64);
s32 func_0019E840(s128);
s128 func_001A41B0(s32);
extern s32 D_003E0678[];

s32 func_001368B0(s32 arg0) {
    func_00381B50(arg0, func_0019E840(func_001A41B0(func_00381960(arg0, 1))) <= D_003E0678[0] ? 1.0 : 0.0);
    return 1;
}
