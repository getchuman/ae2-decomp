#include "common.h"
#include "m2c_macros.h"

extern s8 D_003B20B5[];
extern M2C_UNK D_003E0B8E[];

s32 func_001A5940(s32 arg0) {
    s8 var_v0;

    var_v0 = 1;
    if (D_003B20B5[0] != 0) {
        var_v0 = *(s32 *)((void *)D_003E0B8E + arg0);
    }
    return (s32) var_v0;
}
