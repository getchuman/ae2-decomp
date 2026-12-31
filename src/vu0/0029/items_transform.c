#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

extern M2C_UNK D_005DC070[];

void items_transform(s32 arg0) {
    void *base_D_005DC070 = D_005DC070;
    s8 *var_v1;
    s32 var_a1;

    var_v1 = base_D_005DC070;
    for (var_a1 = 0; var_a1 < 64; var_a1++) {
        if (2 == M2C_FIELD(var_v1, s8 *, 8)) {
            M2C_FIELD(var_v1, s128 *, 0x20) = mat_apply(arg0, M2C_FIELD(var_v1, s128 *, 0x20));
        }
        var_v1 = (s8 *)((s8 *)var_v1 + 0xD0);
    }
}
