#include "common.h"
#include "m2c_macros.h"

void func_00281BC8(s32, s32, f32);
s32 func_00281C10(s32);

void func_00185E00(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 value1;
    f32 var_f20;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;

    var_s0 = arg2;
    var_f20 = fparg0;
    var_s1 = ((arg1 * 4) + arg0) + 0x71B8;
    temp_v0 = M2C_FIELD(((arg1 * 4) + arg0), s32 *, 0x71B8);
    if (temp_v0 == -1) {
        goto block_3;
    }
    if (func_00281C10(temp_v0) == var_s0) {
        goto block_3;
    }
    value1 = M2C_FIELD(((arg1 * 4) + arg0), s32 *, 0x71B8);
    func_00281BC8(value1, var_s0, var_f20);
block_3:
    return;
}
