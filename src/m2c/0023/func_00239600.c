#include "common.h"
#include "m2c_macros.h"

void func_0018A4D0(s32);
void func_00239838(s32);
void func_0026B328(s32);

void func_00239600(s32 arg0) {
    s32 *var_s1;
    s32 temp_v0;
    s32 var_a0;
    s32 var_s0;
    s32 var_s3;

    func_00239838(arg0);
    var_s0 = arg0 + 0x270;
    var_a0 = var_s0;
    var_s1 = arg0 + 0x44D8;
    for (var_s3 = 0; var_s3 < 1000; var_s3++) {
        var_s0 += 0x10;
        func_0026B328(var_a0);
        temp_v0 = *var_s1;
        var_s1 = (s32 *)((s8 *)var_s1 + 4);
        if (0 != temp_v0) {
            func_0018A4D0(temp_v0);
        }
        var_a0 = var_s0;
    }
    M2C_FIELD(arg0, s32 *, 0x260) = 0;
    M2C_FIELD(arg0, s32 *, 0x5478) = 0;
}
