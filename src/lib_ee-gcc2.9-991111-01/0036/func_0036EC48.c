#include "common.h"

s32 cdreadstm(s32, s32, s32, s32, s32);
extern s32 D_004E2930[];

s32 func_0036EC48(s32 arg0, s32 arg1) {
    D_004E2930[0] = 1;
    return cdreadstm(arg0, 0, 0, 1, arg1);
}
