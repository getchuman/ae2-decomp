#include "common.h"
#include "m2c_macros.h"

s32 func_00124D50(s32, s32, s32, s32, s32);
s32 func_00124E78(s32);
extern M2C_UNK D_004E7558[];
extern M2C_UNK D_004E7568[];
extern M2C_UNK D_005341B0[];
extern M2C_UNK D_00534218[];
extern M2C_UNK D_00534220[];

s32 func_00126010(s32 arg0, s32 arg1) {
    return func_00124E78(func_00124D50(func_00124D50(func_00124D50(arg0, (s32) (void *)D_004E7558, (s32) (void *)D_005341B0, arg1, 1), (s32) (void *)D_00534218, (s32) (void *)D_005341B0, arg1 + 4, 1), (s32) (void *)D_004E7568, (s32) (void *)D_00534220, arg1 + 8, 3));
}
