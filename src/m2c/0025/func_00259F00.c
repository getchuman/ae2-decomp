#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0051B7B8[];
extern M2C_UNK D_0051B7C8[];
extern M2C_UNK D_0051B7D8[];
extern M2C_UNK D_005356D0[];
extern M2C_UNK D_005356D8[];

s32 func_00259F00(s32 arg0) {
    M2C_UNK *var_v0;

    var_v0 = (void *)D_005356D8;
    if (arg0 == 0x99) {
        goto block_8;
    }
    var_v0 = (void *)D_0051B7D8;
    if (arg0 == 0x9A) {
        goto block_8;
    }
    var_v0 = (void *)D_0051B7C8;
    if (arg0 == 0x9B) {
        goto block_8;
    }
    if (arg0 == 0x9C) {
        goto block_5;
    }
    goto block_7;
block_5:
    return (s32) (void *)D_005356D0;
block_7:
    var_v0 = (void *)D_0051B7B8;
block_8:
    return (s32) var_v0;
}
