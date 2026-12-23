#include "common.h"
#include "m2c_macros.h"

extern s32 D_005366E4;
extern M2C_UNK D_005E0970[];

s32 func_002D8640(void) {
    s8 *var_a2;
    s8 *var_a6;
    s8 *var_v0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a4;
    s32 var_a5;
    s32 var_a7;
    void *temp_a0;
    var_a7 = -3;
    var_a6 = NULL;
    var_v0 = NULL;
    if (D_005366E4 != 0) {
        if (D_005366E4 == 1) {
            return (s32) (void *)D_005E0970;
        }
        var_a2 = (void *)D_005E0970;
        for (var_a5 = 0; var_a5 < D_005366E4; var_a5++) {
            temp_a0 = M2C_MEMBER(var_a2, void **, 4);
            var_a4 = 0;
            if (M2C_MEMBER(temp_a0, s32 *, 0x3E8) & 0x10) {
                temp_v0 = M2C_MEMBER(temp_a0, s32 *, 0x47C) + 1;
                M2C_MEMBER(temp_a0, s32 *, 0x47C) = temp_v0;
                if (temp_v0 >= M2C_MEMBER(temp_a0, s32 *, 0x478)) {
                    var_a7 = -3;
                } else {
                    var_a4 = 1;
                }
            }
            temp_v1 = M2C_MEMBER(temp_a0, s32 *, 0x3E4);
            if ((var_a7 < temp_v1) && (var_a4 == 0)) {
                var_a7 = temp_v1;
                var_a6 = var_a2;
            }
            var_a2 = (s8 *)((s8 *)var_a2 + 8);
        }
        var_v0 = var_a6;
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return (s32) var_v0;
    }
    return (s32) var_v0;
}
