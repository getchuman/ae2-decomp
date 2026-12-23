#include "common.h"
#include "m2c_macros.h"

void func_001B2608(s32, s128, s32);
s32 func_001B2680(s32, s128);
s32 func_001C5468(s32, s128);
extern s32 D_005364BC;
extern s32 D_005364C0;
extern s32 D_005364C4;

s32 func_001C5530(s32 arg0, s32 arg1, s128 arg2) {
    s32 var_v0;
    s32 var_s1;

    var_s1 = 0;
    var_v0 = func_001C5468(arg0, arg2);
    if (var_v0 == 0) {
        return var_v0;
    }
    if (arg0 != 1) {
        var_s1 = func_001B2680(D_005364C4, arg2);
    }
    if (var_s1 == 0) {
        var_s1 = D_005364BC + (D_005364C0 << 5);
        D_005364C0 += 1;
        *(s128 *)var_s1 = arg2;
        if (1 != arg0) {
            func_001B2608(D_005364C4, arg2, var_s1);
        }
    }
    M2C_FIELD(var_s1, s32 *, 0x10) = arg1;
    M2C_FIELD(var_s1, s32 *, 0x18) = 1;
    M2C_FIELD(var_s1, s32 *, 0x14) = arg0;
    var_v0 = var_s1;
    return var_v0;
}
