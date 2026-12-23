#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E12BE[];

void func_003451E0(s32 arg0, s32 arg1) {
    if (arg0 >= 0) {
        *(s16 *)((void *)D_005E12BE + (arg0 * 0x90)) = (s16) arg1;
    }
}
