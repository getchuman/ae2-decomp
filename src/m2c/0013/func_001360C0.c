#include "common.h"
#include "m2c_macros.h"

s128 func_001A41B0(s32);
s32 func_001C65E8(s128);
s32 func_00381748(s32, s32);
s32 func_00381798(s32, s32);
s32 func_003818F8(s32, s32);
s32 func_00381960(s32, s32);
void func_00381B08(s32);
void func_00381B50(s32, f64);
s32 func_00390048(s32);
extern M2C_UNK D_003E0758[];

s32 func_001360C0(s32 arg0) {
    s32 var_s1;

    var_s1 = 0;
    if (func_00381748(arg0, 1) != 0) {
        var_s1 = *(s8 *)((void *)D_003E0758 + func_00390048(func_003818F8(arg0, 1)));
    } else if (func_00381798(arg0, 1) != 0) {
        var_s1 = func_001C65E8(func_001A41B0(func_00381960(arg0, 1)));
    }
    if (var_s1 != 0) {
        func_00381B50(arg0, 1.0);
    } else {
        func_00381B08(arg0);
    }
    return 1;
}
