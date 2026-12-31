#include "common.h"
#include "m2c_macros.h"

s32 ammo_index(s32);
extern M2C_UNK D_003E069B[];

s8 ammo_max(s32 arg0) {
    s32 temp_v0;
    s8 var_v0;

    temp_v0 = ammo_index(arg0);
    var_v0 = 0;
    if (!(temp_v0 >= 0)) {
        return var_v0;
    }
    var_v0 = *(u8 *)((void *)D_003E069B + temp_v0);
    return var_v0;
}
