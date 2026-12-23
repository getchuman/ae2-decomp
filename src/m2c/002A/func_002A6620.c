#include "common.h"
#include "m2c_macros.h"

void func_001B7AF0(s32);
void func_002B3FC8(s32, s32);
void func_002C3F00(s32);

s32 func_002A6620(s32 arg0) {
    s32 var_v0;

    var_v0 = 1;
    if (0x2C != M2C_FIELD(arg0, s32 *, 0x364)) {
        return var_v0;
    }
    func_002C3F00(0);
    func_001B7AF0(M2C_FIELD(arg0, s32 *, 0x1098));
    var_v0 = 0;
    M2C_FIELD(arg0, s32 *, 0x1098) = -1;
    func_002B3FC8(arg0, 6);
    return var_v0;
}
