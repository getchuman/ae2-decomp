#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00194660(s128);
s32 func_001946E0(s128);
s32 func_00195048(s128);

void func_00194860(s128 arg0, s32 arg1, s32 arg2) {
    s32 temp_s4;
    s32 var_s1;
    s32 var_v0;
    void *temp_v0;

    temp_s4 = func_001946E0(arg0);
    var_s1 = func_00194660(arg0);
    temp_v0 = func_00195048(arg0);
    M2C_FIELD(temp_v0, s32 *, BY_VERSION(0x50, 0x48)) = arg1;
    M2C_FIELD(temp_v0, s32 *, BY_VERSION(0x4C, 0x44)) = arg2;
    if (temp_s4 > 0) {
        var_v0 = temp_s4;
        do {
            var_v0 -= 1;
            M2C_FIELD(var_s1, s32 *, 0xC) = arg1;
            M2C_FIELD(var_s1, s32 *, 0x10) = arg2;
            var_s1 += 0xE0;
        } while (var_v0 != 0);
    }
}
