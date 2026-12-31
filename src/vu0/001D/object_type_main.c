#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern M2C_UNK D_0050FE80[];

s32 object_type_main(s128 arg0) {
    s8 *var_v1;

    var_v1 = (void *)D_0050FE80;
    while (1) {
        if (vec_equal(M2C_FIELD(var_v1, s128 *, 0), arg0) != 0) {
            break;
        } else {
            var_v1 = (s8 *)((s8 *)var_v1 + 0x20);
            continue;
        }
    }
    return M2C_FIELD(var_v1, s32 *, 0x10);
}
