#include "common.h"
#include "m2c_macros.h"

s32 cdreadstm(s32, s32, s32, s32, s32);
extern M2C_UNK D_0060E158[];

s32 sceCdStSeekF(s32 arg0) {
    return cdreadstm(arg0, 0, 0, 9, (s32) (void *)D_0060E158);
}
