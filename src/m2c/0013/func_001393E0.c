#include "common.h"
#include "m2c_macros.h"

void func_00138388(s32);

void func_001393E0(s32 arg0) {
    s32 value2;
    s32 value1;
    s32 var_a0;
    s32 var_s0;
    s32 var_s2;

    value1 = arg0 + 0x220;
    var_s2 = 0;
    func_00138388(value1);
    value2 = M2C_FIELD(arg0, s32 *, 0x1C30);
    if (value2 > 0) {
        var_s0 = 0xA00 + arg0;
        var_a0 = var_s0;
        do {
            var_s2 += 1;
            func_00138388(var_a0);
            var_s0 += 0x270;
            var_a0 = var_s0;
        } while (var_s2 < M2C_FIELD(arg0, s32 *, 0x1C30));
    }
}
