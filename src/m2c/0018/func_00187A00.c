#include "common.h"
#include "m2c_macros.h"

s32 func_00394868(s32, s32, s32);
extern M2C_UNK D_00534488[];
extern M2C_UNK D_00534490[];
extern M2C_UNK D_00534498[];

s32 func_00187A00(s32 arg0) {
    s32 value2;
    s32 value1;
    s32 var_v0;

    value2 = (s32) (void *)D_00534488;
    var_v0 = func_00394868(arg0, value2, 6);
    if (var_v0 != 0) {
        if (0 == func_00394868(arg0, (s32) (void *)D_00534490, 5)) {
            return 1;
        }
        value1 = (s32) (void *)D_00534498;
        var_v0 = (func_00394868(arg0, value1, 6) == 0) ? 2 : -1;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
