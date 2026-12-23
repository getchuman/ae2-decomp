#include "common.h"
#include "m2c_macros.h"

s32 func_00286178(s32);
extern M2C_UNK D_003E0698[];

s8 func_002861A8(s32 arg0) {
    s32 temp_v0;
    s8 var_v0;

    temp_v0 = func_00286178(arg0);
    var_v0 = 0;
    if (!(temp_v0 >= 0)) {
        return var_v0;
    }
    var_v0 = *(s16 *)((void *)D_003E0698 + temp_v0);
    return var_v0;
}
