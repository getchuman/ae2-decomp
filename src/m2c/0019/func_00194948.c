#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00194660(s128);
s32 func_001946E0(s128);
s32 func_00195048(s128);

void func_00194948(s128 arg0, s32 arg1) {
    s32 temp_s3;
    s32 var_s1;
    s32 var_v0;

    temp_s3 = func_001946E0(arg0);
    var_s1 = func_00194660(arg0);
    M2C_FIELD(func_00195048(arg0), s32 *, BY_VERSION(0x64, 0x5C)) = arg1;
    if (temp_s3 > 0) {
        var_v0 = temp_s3;
        do {
            var_v0 -= 1;
            M2C_FIELD(var_s1, s32 *, 0x1C) = arg1;
            var_s1 += 0xE0;
        } while (var_v0 != 0);
    }
}
