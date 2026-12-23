#include "common.h"
#include "m2c_macros.h"

s32 func_00124D38(s32, s32, s32, s32, s32);
s32 func_00124D50(s32, s32, s32, s32, s32);
s32 func_00124E78(s32);
extern M2C_UNK D_004E73B0[];
extern M2C_UNK D_004E73C0[];
extern M2C_UNK D_004E7578[];
extern M2C_UNK D_005341B0[];
extern M2C_UNK D_00534228[];

s32 func_00126098(s32 arg0, s32 arg1) {
    return func_00124E78(func_00124D38(func_00124D38(func_00124D50(arg0, (s32) (void *)D_004E7578, (s32) (void *)D_005341B0, arg1, 1), (s32) (void *)D_004E73B0, (s32) (void *)D_00534228, arg1 + 4, 1), (s32) (void *)D_004E73C0, (s32) (void *)D_00534228, arg1 + 5, 1));
}
