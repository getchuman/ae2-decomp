#include "common.h"

s32 func_0034C550(s32);
void func_0034C738(s32, s32, s32);
extern s32 D_005FE7E8[];

s32 func_0034C858(s32 arg0, s32 arg1) {
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;

    var_s0 = arg0;
    var_s2 = arg1 & 0xFFFF;
    var_s1 = func_0034C550(arg0);
    func_0034C738(var_s1, var_s0, var_s2);
    return D_005FE7E8[0] + var_s1;
}
