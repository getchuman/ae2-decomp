#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00601470[];

s32 func_0035DD50(s32 arg0) {
    s32 t0;
    s32 var_v0;

    var_v0 = 0;
    if (M2C_MEMBER((0xF0 * arg0) + ((void *) D_00601470), s32 *, 0x18) != 2) {
        return var_v0;
    }
    t0 = 0x4C;
    return M2C_FIELD((0xF0 * arg0) + ((void *) D_00601470), s32 *, t0);
}
