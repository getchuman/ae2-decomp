#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003E0668[];
extern s32 D_00536468;

s64 func_001BB238(s32 arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a3;
    s32 var_a4;
    void *temp_v0;
    void *var_a2;
    temp_v0 = D_00536468 + (arg0 * 0x30);
    temp_v1 = M2C_MEMBER(temp_v0, s32 *, 0x20);
    var_a4 = 0;
    for (var_a3 = 0; var_a3 < temp_v1; var_a3++) {
        if ((arg1 == 0) || (M2C_MEMBER(((s32) (M2C_MEMBER(temp_v0, void **, 0x2C)) + var_a3 * 0xc), s32 *, 4) == arg1)) {
            if (M2C_MEMBER((M2C_MEMBER(((s32) (M2C_MEMBER(temp_v0, void **, 0x2C)) + var_a3 * 0xc), s32 *, 0) + (void *)D_003E0668), s8 *, 0xF0) != 0) {
                var_a4 = var_a4 + 1;
            }
        }
    }
    return var_a4;
}
