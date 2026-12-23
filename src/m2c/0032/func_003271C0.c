#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DB5AC[];

s32 func_003271C0(s32 arg0) {
    return *(s32 *)((void *)D_004DB5AC + (arg0 * 0x3C0));
}
