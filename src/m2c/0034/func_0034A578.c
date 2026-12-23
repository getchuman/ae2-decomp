#include "common.h"

s32 func_0034A510(void);
void func_0034A520(s32);

s32 func_0034A578(s32 arg0) {
    s32 var_s0;
    s32 var_s1;

    var_s0 = arg0 + 0xF;
    var_s0 = var_s0 >> 4;
    var_s1 = func_0034A510() + 0x3F;
    var_s1 &= ~0x3F;
    var_s0 *= 0x10;
    func_0034A520(var_s1 + var_s0);
    return var_s1;
}
