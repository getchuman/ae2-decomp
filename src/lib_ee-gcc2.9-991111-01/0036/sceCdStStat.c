#include "common.h"
#include "m2c_macros.h"

s32 cdreadstm(s32, s32, s32, s32, s32);
void scePrintf(s32);
extern s32 D_004E0ED0[];
extern M2C_UNK D_00529760[];
extern M2C_UNK D_0060E158[];

s32 sceCdStStat(void) {
    if (D_004E0ED0[0] > 0) {
        scePrintf((s32) (void *)D_00529760);
    }
    return cdreadstm(0, 0, 0, 6, (s32) (void *)D_0060E158);
}
