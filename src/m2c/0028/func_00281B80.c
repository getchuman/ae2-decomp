#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D6AD0[];

void func_00281B80(s32 arg0) {
    *(s32 *)((void *)D_005D6AD0 + (arg0 * 0x90)) = 0;
}
