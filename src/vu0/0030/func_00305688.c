#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"

void func_003380C8(s32, s32, s128);
s128 func_00338108(s32, s32);
void func_00339AB0(s32, s32, s32, s32);
s32 func_00339FC0(void);

s128 func_00305688(s32 arg0, s32 arg1, s128 arg2) {
    s128 temp_v0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;

    var_s0 = arg1;
    var_s1 = 0;
    var_s2 = arg0;
    if (M2C_FIELD(var_s0, s32 *, 0x2C4) & 2) {
        func_00339AB0(arg0, arg1, 0, 0);
        return 0;
    }
    if ((func_00339FC0() == 0) || !(M2C_FIELD(var_s0, s32 *, 0x2BC) & 0x0B800000)) {
        var_s1 = 0x31;
        var_s1 = (M2C_FIELD(var_s0, s32 *, 0x2B8) & 0x08000000) ? 0x14 : 0x31;
    }
    func_00339AB0(var_s2, var_s0, var_s1, 0);
    temp_v0 = func_00338108(var_s2, 1);
    func_003380C8(var_s2, 1, vec_with_x(temp_v0, -float_abs(M2C_FIELD(var_s0, f32 *, 0xB8)) * M2C_FIELD(var_s0, f32 *, 0x3CC) * 10.0f));
    return 0;
}
