#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_00134350(s32);
s32 func_00134380(s128);
s128 func_001A41B0(s32);
s32 func_002001F0(s32, s32);
s32 func_00381960(s32, s32);
void func_00381C20(s32, s32);

extern M2C_UNK D_004EC050[];
extern M2C_UNK D_004EC060[];

s32 func_00134D40(s32 arg0) {
    u8 sp[0x10];
    s128 temp_v0;
    s32 temp_s0;
    s32 temp_v0_2;
    s32 var_a1;

    temp_s0 = func_00134380(func_001A41B0(func_00381960(arg0, 1)));
    temp_v0 = func_001A41B0(func_00381960(arg0, 2));
    temp_v0_2 = vec_equal(temp_v0, M2C_FIELD((void *)D_004EC050, s128 *, 0));
    M2C_FIELD(sp, s128 *, 0x0) = temp_v0;
    var_a1 = 0;
    if (temp_v0_2 == 0) {
        var_a1 = 2;
        if (!vec_equal(temp_v0, M2C_FIELD((void *)D_004EC060, s128 *, 0))) {
            var_a1 = 1;
        }
    }
    M2C_FIELD(sp, s128 *, 0x0) = func_00134350(func_002001F0(temp_s0, var_a1));
    func_00381C20(arg0, (s32) sp);
    return 1;
}
