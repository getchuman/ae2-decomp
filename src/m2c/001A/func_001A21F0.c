#include "common.h"
#include "m2c_macros.h"

u8 func_0039472C(s32);
void *func_00394BE0(s32, s32);
extern M2C_UNK D_00534770[];

void *func_001A21F0(s32 arg0) {
    s8 value1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;

    var_v0 = arg0;
    temp_v0_2 = func_0039472C(arg0);
    if (temp_v0_2 == 0) {
        return var_v0;
    }
    var_v0 = arg0;
    temp_v0 = func_00394BE0(arg0, 0x2F);
    if (temp_v0 == 0) {
        return var_v0;
    }
    value1 = M2C_FIELD((arg0 + temp_v0_2), s8 *, -1);
    if (0x2F == value1) {
        var_v0 = (void *)D_00534770;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_v0;
    }
    return temp_v0 + 1;
}
