#include "common.h"
#include "m2c_macros.h"

void func_002C3AC8(s16);

s32 func_002A11A8(u32 arg0) {
    s32 value2;
    s32 value1;
    s32 var_v0;

    var_v0 = 1;
    value2 = M2C_FIELD(arg0, s32 *, 0x364);
    value1 = value2;
    if (value1 != 0x32) {
        return var_v0;
    }
    func_002C3AC8(0);
    M2C_FIELD(arg0, s32 *, 0x10DC) = 0;
    var_v0 = 0;
    return var_v0;
}
