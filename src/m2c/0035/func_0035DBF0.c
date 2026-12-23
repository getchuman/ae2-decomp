#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00601470[];

s32 func_0035DBF0(s32 arg0) {
    s32 temp_a1;
    s32 var_v0;
    void *temp_a0;
    void *temp_v0;

    temp_v0 = (void *)D_00601470 + (arg0 * 0xF0);
    temp_a1 = M2C_FIELD(temp_v0, s32 *, 0x18);
    temp_a0 = M2C_FIELD(temp_v0, void **, 0x2C);
    if (temp_a1 != 1) {
        var_v0 = 0;
        if (temp_a1 == 2) {
            if (temp_a0 != NULL) {
                return M2C_FIELD(temp_a0, s32 *, 4);
            }
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return var_v0;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_v0;
    }
    var_v0 = 0;
    if (temp_a0 != NULL) {
        var_v0 = M2C_FIELD(temp_a0, s32 *, 4);
    }
    return var_v0;
}
