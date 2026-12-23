#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001A41B0(s32);
s32 func_003519C8(s32, s128, s128, s128);
s32 func_003519E0(s32, s128, s128);
f64 func_003818F8(s32, s32);
s32 func_00381960(s32, s32);
void func_00381B50(s32, f64);
extern M2C_UNK D_004EC0D0[];
extern M2C_UNK D_004EC0E0[];

s32 func_00136B70(s32 arg0) {
    VecUnion sp0;
    VecUnion sp10;
    s128 temp_s1;
    s128 temp_v0;
    s32 var_s1;
    s32 var_v0;

    var_s1 = -1;
    temp_v0 = func_001A41B0(func_00381960(arg0, 1));
    if (vec_equal(temp_v0, M2C_FIELD((void *)D_004EC0D0, s128 *, 0)) != 0) {
        temp_s1 = func_001A41B0(func_00381960(arg0, 2));
        sp0.f[0] = (f32) (func_003818F8(arg0, 3));
        sp0.f[1] = (f32) (func_003818F8(arg0, 4));
        sp0.f[2] = (f32) (func_003818F8(arg0, 5));
        (*(s32 *)&sp0.f[3]) = 0;
        sp10.f[0] = (f32) (func_003818F8(arg0, 6));
        sp10.f[1] = (f32) (func_003818F8(arg0, 7));
        sp10.f[2] = (f32) (func_003818F8(arg0, 8));
        sp10.f[3] = (f32) (func_003818F8(arg0, 9));
        var_v0 = func_003519C8(1, temp_s1, sp0.v, sp10.v);
        goto block_4;
    }
    if (vec_equal(temp_v0, M2C_FIELD((void *)D_004EC0E0, s128 *, 0)) != 0) {
        temp_s1 = func_001A41B0(func_00381960(arg0, 2));
        sp10.f[0] = (f32) (func_003818F8(arg0, 3));
        sp10.f[1] = (f32) (func_003818F8(arg0, 4));
        sp10.f[2] = (f32) (func_003818F8(arg0, 5));
        sp10.f[3] = (f32) (func_003818F8(arg0, 6));
        var_v0 = func_003519E0(3, temp_s1, sp10.v);
    block_4:
        var_s1 = var_v0;
    }
    func_00381B50(arg0, (f64) ((f32) var_s1));
    return 1;
}
