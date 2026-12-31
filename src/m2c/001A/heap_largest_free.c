#include "common.h"
#include "m2c_macros.h"

s32 heap_largest_free(s32 arg0) {
    u32 temp_v1;
    u32 var_a2;
    void *temp_a0;
    void *temp_v0;
    void *var_a1;

    temp_a0 = arg0 + 0x40;
    var_a2 = 0;
    var_a1 = temp_a0;
    do {
        if (M2C_FIELD(var_a1, s32 *, 0xC) == 0) {
            temp_v1 = M2C_FIELD(var_a1, u32 *, 8);
            var_a2 = (var_a2 < temp_v1) ? temp_v1 : var_a2;
        }
        temp_v0 = M2C_FIELD(var_a1, void **, 0);
        var_a1 = temp_v0;
    } while (temp_v0 != temp_a0);
    return (s32) var_a2;
}
