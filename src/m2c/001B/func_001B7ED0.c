#include "common.h"
#include "m2c_macros.h"

s32 table_find(s32, s128);
extern s32 D_00536454;

s32 func_001B7ED0(s128 arg0) {
    s32 temp_v0;
    s8 var_v1;

    temp_v0 = table_find(D_00536454, arg0);
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = M2C_FIELD(temp_v0, s8 *, 9);
    }
    return (s32) var_v1;
}
