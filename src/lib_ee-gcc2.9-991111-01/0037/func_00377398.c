#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004E2BC0[];
extern s32 D_004E2BC4[];
extern M2C_UNK D_0060E380[];
extern M2C_UNK D_0060F940[];

s32 func_00377398(s32 arg0, s32 arg1) {
    *(s32 *)arg0 = (void *)D_0060F940;
    *(s32 *)arg1 = (void *)D_004E2BC0;
    M2C_FIELD((void *)D_0060F940, s32 *, 0x3C) = (s32) D_004E2BC4[0];
    return (s32) (void *)D_0060E380;
}
