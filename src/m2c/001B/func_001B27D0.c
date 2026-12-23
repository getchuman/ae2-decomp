#include "common.h"
#include "m2c_macros.h"

void func_001B27D0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_s1;
    s32 var_s3;
    void *var_s0;

    var_s1 = arg0;
    var_s3 = 0xFF;
    do {
        var_s0 = *(s32 *)var_s1;
        if (var_s0 != NULL) {
            do {
                ((M2C_UNK (*)(s128, s32, s32)) arg1)(M2C_FIELD(var_s0, s128 *, 0), M2C_FIELD(var_s0, s32 *, 0x10), arg2);
                var_s0 = M2C_FIELD(var_s0, void **, 0x14);
            } while (var_s0 != NULL);
        }
        var_s3 -= 1;
        var_s1 += 4;
    } while (var_s3 >= 0);
}
