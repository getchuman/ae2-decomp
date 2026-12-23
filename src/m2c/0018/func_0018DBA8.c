#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004F8730[];

s32 func_0018DBA8(s32 arg0) {
    s32 value2;
    s32 value1;
    void *base_D_004F8730;
    s8 *var_a1;
    s8 *var_v0;
    s32 var_v1;

    base_D_004F8730 = D_004F8730;
    var_a1 = base_D_004F8730;
    value1 = M2C_FIELD(base_D_004F8730, s32 *, 0);
    var_v1 = value1;
    var_v0 = NULL;
    if (var_v1 < 0) {
        return (s32) var_v0;
    }
loop_1:
    var_v0 = var_a1;
    var_a1 = (s8 *)((s8 *)var_a1 + 8);
    if (var_v1 == arg0) {
        return (s32) var_v0;
    }
    value2 = M2C_FIELD(var_a1, s32 *, 0);
    var_v1 = value2;
    if (var_v1 >= 0) {
        goto loop_1;
    } else {
        return NULL;
    }
}
