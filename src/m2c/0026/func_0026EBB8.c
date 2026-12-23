#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D65B0[];

void func_0026EBB8(s32 arg0, s32 arg1) {
    void *var_v1;

    var_v1 = NULL;
    if (arg0 >= 0) {
        var_v1 = (void *)D_005D65B0 + (arg0 * 0x50);
    }
    if ((var_v1 != NULL) && (M2C_FIELD(var_v1, s8 *, 0) != 0)) {
        M2C_FIELD(var_v1, s8 *, 4) = (s8) (arg1 & 1);
    }
}
