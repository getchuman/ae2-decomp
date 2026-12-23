#include "common.h"
#include "m2c_macros.h"

extern s8 D_003DF1E1[];
extern s32 D_00534800;
extern s32 D_00534804;
extern s32 D_00534810;
extern M2C_UNK D_005363C0;

void func_001A4300(s32 arg0) {
    M2C_FIELD(&D_005363C0, s32 *, 0) = 1;
    D_00534800 = (s32) *(D_003DF1E1 + (arg0 << 6));
    M2C_FIELD(&D_005363C0, s32 *, 4) = 0;
    D_00534804 = arg0;
    D_00534810 = 0;
}
