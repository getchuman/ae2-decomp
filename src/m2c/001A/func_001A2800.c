#include "common.h"
#include "m2c_macros.h"

extern s32 D_00534780;
extern s32 D_00534784;
extern M2C_UNK D_0053C74C[];

s32 func_001A2800(void) {
    void *base_D_0053C74C;
    s32 var_v0;

    var_v0 = 0;
    if (D_00534780 == 0) {
        return var_v0;
    }
    base_D_0053C74C = D_0053C74C;
    var_v0 = *(s32 *)((D_00534784 * 0x114) + base_D_0053C74C);
    return var_v0;
}
