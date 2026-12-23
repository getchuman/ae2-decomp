#include "common.h"
#include "m2c_macros.h"

s32 func_00202090(s32);

s32 func_00201CA0(s32 arg0) {
    void *temp_a1;
    void *var_v0;

    if (arg0 != 0) {
        temp_a1 = M2C_FIELD(arg0, void **, 0x2C);
        var_v0 = temp_a1;
        if ((temp_a1 != NULL) && (M2C_FIELD(M2C_FIELD(temp_a1, void **, 0xC), s32 *, 0x28) != 0)) {
            return func_00202090((s32) temp_a1);
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return (s32) var_v0;
    }
    var_v0 = NULL;
    return (s32) var_v0;
}
