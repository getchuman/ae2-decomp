#include "common.h"
#include "m2c_macros.h"

s32 cdreadstm(s32, s32, s32, s32, s32);
extern s32 D_004E2930[];
extern M2C_UNK D_0060E158[];

s32 sceCdStStop(void) {
    D_004E2930[0] = 0;
    return cdreadstm(0, 0, 0, 3, (s32) (void *)D_0060E158);
}
