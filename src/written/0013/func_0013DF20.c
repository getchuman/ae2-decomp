#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s128 func_0017D058(s128);
s128 func_001B6A28(s32, s128);
void func_001B6C00(s32, s128, s128);
s32 func_00281290(s128, s128);
s32 func_0028F008(s128, s128, s32, s32, f32);
s32 func_002919B0(s128, s128, s32, s32);
s32 func_002C3C50(void);

extern s32 D_003E0668[];
extern M2C_UNK D_004ED7D0[];
extern M2C_UNK D_004ED7E0[];
extern M2C_UNK D_004ED7F0[];
extern M2C_UNK D_004ED800[];
extern M2C_UNK D_004ED810[];

/* Matching device: preserve the saved registers across both random rolls. */
s32 func_0013DF20(s32 arg0, s128 arg1, s32 arg2) {
    s128 var_s1;
    s32 var_s0;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;

    var_s1 = arg1;
    var_s4 = 0;
    var_s5 = arg0;
    var_s6 = arg2;
    var_s0 = 5 - (func_002C3C50() / 10);
    var_s0 = (var_s0 < 0) ? 0 : var_s0;
    var_s0 = (var_s0 >= 5) ? 4 : var_s0;
    if (vec_is_zero(func_001B6A28(M2C_MEMBER(&D_003B20A0, s32 *, 0xBC), M2C_MEMBER((void *)D_004ED7D0, s128 *, 0))) && D_003E0668[0] <= 0 &&
        random_below(100) <= ((s32 *) var_s5)[var_s0 + 5]) {
        func_002919B0((s128) 0, var_s1, 1, 0xA);
        var_s4 = 1;
        func_00281290(M2C_MEMBER((void *)D_004ED7E0, s128 *, 0), var_s1);
        func_001B6C00(M2C_MEMBER(&D_003B20A0, s32 *, 0xBC), M2C_MEMBER((void *)D_004ED7F0, s128 *, 0), M2C_MEMBER((void *)D_004ED800, s128 *, 0));
    } else {
        if (random_below(100) <= M2C_MEMBER(var_s5 + (var_s0 << 2), s32 *, 0)) {
            if (var_s6 != 0) {
                func_0028F008((s128) 0, var_s1, 3, 0, low_float(prot3w(func_0017D058(var_s1))));
            } else {
                func_002919B0((s128) 0, var_s1, 1, 3);
            }
            var_s4 = 1;
            func_00281290(M2C_MEMBER((void *)D_004ED810, s128 *, 0), var_s1);
        }
    }
    return var_s4;
}
