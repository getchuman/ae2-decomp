#include "common.h"
#include "m2c_macros.h"

s32 func_00124D50(s32, s32, s32, s32, s32);
s32 func_00124E78(s32);
extern M2C_UNK D_004E7598[];
extern M2C_UNK D_00534220[];

s32 func_001263F0(s32 arg0, s32 arg1) {
    return func_00124E78(func_00124D50(arg0, (s32) (void *)D_004E7598, (s32) (void *)D_00534220, arg1, 5));
}
