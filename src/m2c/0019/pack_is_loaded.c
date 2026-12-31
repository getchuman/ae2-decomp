#include "common.h"
#include "m2c_macros.h"

s32 pack_find(s128, u8);

s32 pack_is_loaded(s128 arg0) {
    s32 var_v0;

    var_v0 = pack_find(arg0, 0);
    if (0 == var_v0) {
        return var_v0;
    }
    var_v0 = (s32) M2C_FIELD(var_v0, s8 *, 0x50);
    return var_v0;
}
