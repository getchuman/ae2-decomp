#include "common.h"
#include "m2c_macros.h"

s32 disc_file_find(s32);
s32 prefetch_find(s32);

s32 prefetch_file_state(s32 arg0) {
    s32 var_v0;

    var_v0 = prefetch_find(disc_file_find(arg0));
    if (0 == var_v0) {
        return var_v0;
    }
    var_v0 = M2C_FIELD(var_v0, s32 *, 8);
    return var_v0;
}
