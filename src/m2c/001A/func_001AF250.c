#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
extern s32 D_0053479C;
extern M2C_UNK D_00534860[];
extern s32 D_00536400;
extern s32 D_00536404;
extern s32 D_00536408;

void func_001AF250(void) {
    s32 temp_v0;

    temp_v0 = func_001A3868(0x200, (s32) (void *)D_00534860, D_0053479C);
    D_00536408 = 0;
    D_00536400 = temp_v0;
    D_00536404 = 0;
}
