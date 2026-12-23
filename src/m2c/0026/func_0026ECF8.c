#include "common.h"
#include "m2c_macros.h"

s32 func_002812C0(s128, s128, s128, f32);
extern s128 D_0051D880[];
extern f32 D_0052F680;
extern M2C_UNK D_005D65B0[];

void func_0026ECF8(s32 arg0) {
    void *var_v1;

    var_v1 = NULL;
    if (arg0 >= 0) {
        var_v1 = (void *)D_005D65B0 + (arg0 * 0x50);
    }
    if ((var_v1 != NULL) && (M2C_FIELD(var_v1, s8 *, 0) != 0)) {
        M2C_FIELD(var_v1, s8 *, 0) = 0;
        func_002812C0(D_0051D880[0], M2C_FIELD(var_v1, s128 *, 0x20), 0, D_0052F680);
    }
}
