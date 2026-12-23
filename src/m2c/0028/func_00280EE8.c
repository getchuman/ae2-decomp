#include "common.h"
#include "m2c_macros.h"

s32 func_002783E8(s128);
s32 func_00280500(void);
s32 func_00280560(s32, s32, s128);

s32 func_00280EE8(s128 arg0, s128 arg1) {
    s32 temp_s0;
    s32 var_v0;

    var_v0 = func_00280500();
    temp_s0 = var_v0;
    if (temp_s0 == 0) {
        return var_v0;
    }
    var_v0 = func_002783E8(arg0);
    if (var_v0 == 0) {
        return var_v0;
    }
    M2C_FIELD(temp_s0, s128 *, 0) = arg0;
    M2C_FIELD(temp_s0, s32 *, 0x50) = (s32) M2C_FIELD(var_v0, s32 *, 0);
    func_00280560(temp_s0, 1, arg1);
    func_00280560(temp_s0, 0x37, 0);
    return temp_s0;
}
