#include "common.h"
#include "m2c_macros.h"

s32 cdreadstm(s32, s32, s32, s32, s32);
extern s32 D_004E2930[];
extern M2C_UNK D_0060E158[];

s32 sceCdStInit(s32 arg0, s32 arg1, s32 arg2) {
    D_004E2930[0] = 0;
    return cdreadstm(arg0, arg1, arg2, 5, (s32) (void *)D_0060E158);
}
