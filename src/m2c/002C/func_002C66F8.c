#include "common.h"
#include "m2c_macros.h"

s32 func_002C3258(s32);
s32 func_002C36C8(void);

s32 func_002C66F8(void) {
    s32 temp_s0;
    s32 var_v0;

    temp_s0 = func_002C3258(0);
    var_v0 = func_002C36C8();
    if (var_v0 == 0) {
        return var_v0;
    }
    var_v0 = M2C_FIELD(M2C_FIELD(temp_s0, void **, 0xF98), s32 *, 0x30);
    return var_v0;
}
