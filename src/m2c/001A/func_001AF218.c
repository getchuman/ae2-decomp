#include "common.h"

extern s32 D_00536400;
extern s32 D_00536404;

s32 func_001AF218(s32 arg0) {
    return D_00536400 + (((D_00536404 + arg0) & 0xF) << 5);
}
