#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00345CA0(s32);
extern M2C_UNK D_005E12A0[];

s32 func_00345D30(s128 arg0) {
    s8 *var_s3;
    s128 var_s0;
    s128 var_s1;
    s32 var_s2;
    s32 var_s4;

    var_s1 = arg0;
    var_s0 = pceqb_a0(var_s1);
    var_s3 = (void *)D_005E12A0;
    var_s4 = 0;
    var_s0 = pceqb_a0(var_s0);
    for (var_s2 = 0; var_s2 < 0xBE; var_s2 += 1) {
        if ((M2C_FIELD(var_s3, s32 *, 0x10) != 0) && (vec_equal(var_s1, pand(var_s0, M2C_FIELD(var_s3, s128 *, 0))) != 0)) {
            var_s4 += 1;
            func_00345CA0(var_s2);
        }
        var_s3 = (s8 *)((s8 *)var_s3 + 0x90);
    }
    return var_s4;
}
