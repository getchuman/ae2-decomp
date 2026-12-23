#include "common.h"
#include "m2c_macros.h"

s32 func_00394048(s32, s32, ...);
extern M2C_UNK D_00534110[];

s32 func_00124E78(s32 arg0) {
    return arg0 + func_00394048(arg0, (s32) (void *)D_00534110);
}
