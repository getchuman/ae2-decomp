#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003E0BC0[];

f32 func_001BD340(s32 arg0) {
    return *(f32 *)((void *)D_003E0BC0 + (arg0 * 4));
}
