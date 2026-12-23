#include "common.h"
#include "m2c_macros.h"

extern s8 D_003B20B5[];
extern M2C_UNK D_003E0B8E[];

void func_001A5918(s32 arg0) {
    if (D_003B20B5[0] != 0) {
        *(s8 *)((void *)D_003E0B8E + arg0) = 1;
    }
}
