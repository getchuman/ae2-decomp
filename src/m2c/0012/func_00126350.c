#include "common.h"
#include "m2c_macros.h"

s32 func_00124D38(s32, s32, s32, s32, s32);
s32 func_00124E78(s32);
extern M2C_UNK D_00534130[];
extern M2C_UNK D_00534198[];
extern M2C_UNK D_00534200[];

s32 func_00126350(s32 arg0, s32 arg1) {
    return func_00124E78(func_00124D38(func_00124D38(arg0, (s32) (void *)D_00534130, (s32) (void *)D_00534200, arg1, 0x10), (s32) (void *)D_00534198, (s32) (void *)D_00534200, arg1 + 0x10, 0x20));
}
