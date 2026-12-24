#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004FA560[];
extern void *D_00536398;

s32 func_0019F030(u32 arg0) {
    void *base_D_004FA560;
    s32 value1;
    s8 *var_a0;
    s32 var_a1;
    s32 var_a2;

    var_a0 = arg0;
    if (var_a0 == NULL) {
        base_D_004FA560 = D_004FA560;
        var_a0 = base_D_004FA560;
    }
    var_a1 = 0;
    value1 = M2C_FIELD(D_00536398, u32 *, 0);
    var_a2 = 0;
    if (value1 != 0) {
        do {
            var_a1 += 1;
            var_a2 = 4;
            var_a2 *= var_a1;
        } while (M2C_FIELD(((s32) var_a2) + ((s32) D_00536398), s32 *, 0) != 0);
    }
    M2C_FIELD(((s8 *) var_a2) + ((s32) D_00536398), void **, 0) = (void *) (((s8 *) var_a0) + 0x10);
    return var_a1;
}
