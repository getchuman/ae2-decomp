#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D9EC8[];

s32 func_00317FF8(void) {
    s32 value2;
    s32 value1;
    void *base_D_004D9EC8;
    s8 *var_a2;
    s32 var_a1;
    void *temp_a0;

    var_a2 = D_004D9EC8;
    var_a1 = 0;
    do {
        value2 = M2C_FIELD(var_a2, void **, 0);
        temp_a0 = value2;
        var_a2 = (s8 *)(4 + (s8 *)var_a2);
        value1 = M2C_FIELD(temp_a0, s32 *, 0xB4);
        if (0x342E9F70 & value1) {
            return 1;
        } else {
            var_a1 += 1;
        }
    } while (0xB > var_a1);
    return 0;
}
