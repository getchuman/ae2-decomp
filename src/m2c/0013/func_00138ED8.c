#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00137938();
M2C_UNK func_00137998();
M2C_UNK func_00137A18();

s32 func_00138ED8(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x54) - arg1;
    M2C_FIELD(arg0, s32 *, 0x54) = temp_v0;
    if (temp_v0 < 6) {
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
        var_s1 = 1;
        func_00137938(arg0);
    } else {
        func_00137998(arg0);
    }
    func_00137A18(arg0, arg0 + 0x60);
    func_00137A18(arg0, arg0 + 0x80);
    return var_s1;
}
