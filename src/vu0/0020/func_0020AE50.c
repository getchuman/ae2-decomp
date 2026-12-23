#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern M2C_UNK D_00513100[];
extern M2C_UNK D_00513110[];

void func_0020AE50(s32 arg0) {
    s32 var_a1;
    s32 var_a3;
    void *var_a0;
    void *var_v1;

    var_v1 = arg0 + 0x30;
    var_a1 = 0xFF;
    do {
        M2C_FIELD(var_v1, s16 *, 0) = 0;
        M2C_FIELD(var_v1, s128 *, -0x10) = (s128) M2C_FIELD((void *)D_00513100, s128 *, 0);
        M2C_FIELD(var_v1, s16 *, 2) = 0;
        var_v1 += 0x20;
        var_a1 -= 1;
    } while (var_a1 >= 0);
    var_a0 = arg0 + 0x2040;
    var_a3 = 0x4FF;
    do {
        M2C_FIELD(var_a0, s128 *, -0x20) = (s128) M2C_FIELD((void *)D_00513110, s128 *, 0);
        M2C_FIELD(var_a0, s128 *, -0x10) = vec_set(0.5f, 0.5f, 0.0f, 1.0f);
        M2C_FIELD(var_a0, s128 *, 0) = vec_set(0.5f, 0.5f, 0.0f, 1.0f);
        var_a0 += 0x30;
        var_a3 -= 1;
    } while (var_a3 >= 0);
}
