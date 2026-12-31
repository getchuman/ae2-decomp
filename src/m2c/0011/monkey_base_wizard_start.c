#include "common.h"
#include "m2c_macros.h"

s128 func_001E12F0(void);
s32 func_001FEE58(s32);

s32 monkey_base_wizard_start(s32 arg0) {
    s32 *var_v0;
    s32 temp_s0;
    s32 var_v1;

    temp_s0 = func_001FEE58(arg0);
    func_001E12F0();
    var_v1 = 0xB;
    var_v0 = temp_s0 + 0x2C;
    do {
        var_v1 -= 1;
        *var_v0 = 0;
        var_v0 = (s128 *)((s8 *)var_v0 - 4);
    } while (0 <= var_v1);
    M2C_FIELD(temp_s0, s32 *, 0x30) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x34) = 0;
    return 1;
}
