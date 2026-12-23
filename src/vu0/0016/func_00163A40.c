#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

extern M2C_UNK D_003B31A0[];
extern M2C_UNK D_003B31E0[];

s128 func_00163A40(s32 arg0, s32 arg1) {
    s128 var_v0;

    var_v0 = (s128) 0;
    if (arg0 == -1) {
        return var_v0;
    }
    if (arg1 >= 6) {
        return var_v0;
    }
    var_v0 = vec_normalize(M2C_FIELD(((void *)D_003B31A0 + (*(s32 *)((void *)D_003B31E0 + (((arg0 * 2) + arg1) * 4)) * 0x10)), s128 *, 0));
    return var_v0;
}
