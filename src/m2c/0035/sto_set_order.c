#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0060148C[];

void sto_set_order(s32 arg0, s32 arg1) {
    *(s32 *)((void *)D_0060148C + (arg0 * 0xF0)) = arg1;
}
