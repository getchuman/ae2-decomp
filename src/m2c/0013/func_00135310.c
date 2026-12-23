#include "common.h"

s32 func_001BB350(void);
s32 func_001BB390(void);
void func_00381B50(s32, f64);

s32 func_00135310(s32 arg0) {
    s32 var_s0;
    s32 var_s1;

    var_s1 = arg0;
    var_s0 = func_001BB350();
    var_s0 ^= func_001BB390();
    var_s0 = var_s0 == 0;
    func_00381B50(var_s1, (f64) ((f32) var_s0));
    return 1;
}
