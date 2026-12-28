#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
s32 func_001DA978(s32);
extern M2C_UNK D_00510B80[];
extern s32 D_0053653C;

s32 func_001DA910(s32 *arg0, s32 arg1) {
    s32 var_a1;

    if ((*arg0 == 0) && (arg1 != 0)) {
        var_a1 = func_001DA978((s32) arg0);
        if (*(s8 *)var_a1 == 0) {
            var_a1 = (s32) (void *)D_00510B80;
        }
        *arg0 = func_001A3868(arg1, var_a1, D_0053653C);
    }
    return *arg0;
}
