#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
extern M2C_UNK D_00526840[];
extern M2C_UNK D_00526850[];
extern s32 D_0053479C;
extern M2C_UNK D_00535F18;
extern s32 D_0053673C;
extern s32 D_00536740;
extern s32 D_00536744;
extern s32 D_00536748;

void func_0034A420(s32 arg0) {
    if (M2C_FIELD(&D_00535F18, s32 *, 0) == 0) {
        M2C_FIELD(&D_00535F18, s32 *, 0) = (s32) (((u32) (func_001A3868(arg0, (s32) (void *)D_00526840, D_0053479C) * 0x10) >> 4) | 0x20000000);
    }
    if (M2C_FIELD(&D_00535F18, s32 *, 4) == 0) {
        M2C_FIELD(&D_00535F18, s32 *, 4) = (s32) (((u32) (func_001A3868(arg0, (s32) (void *)D_00526850, D_0053479C) * 0x10) >> 4) | 0x20000000);
    }
    D_00536744 = arg0;
    D_0053673C = 0;
    D_00536740 = M2C_FIELD(&D_00535F18, s32 *, 0);
    D_00536748 = 0;
}
