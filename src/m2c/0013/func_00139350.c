#include "common.h"
#include "m2c_macros.h"

void func_00138370(s32, s32);

void func_00139350(s32 arg0, s32 arg1) {
    s32 var_s0;
    s32 var_s2;

    var_s2 = 0;
    func_00138370(arg0 + 0x220, arg1);
    if (M2C_FIELD(arg0, s32 *, 0x1C30) > 0) {
        var_s0 = arg0;
        do {
            if ((M2C_FIELD(var_s0, s32 *, 0xB1C) != 0) && (M2C_FIELD(var_s0, s32 *, 0xB18) != 0)) {
                func_00138370(var_s0 + 0xA00, arg1);
            }
            var_s2 += 1;
            var_s0 += 0x270;
        } while (var_s2 < M2C_FIELD(arg0, s32 *, 0x1C30));
    }
}
