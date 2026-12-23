#include "common.h"

extern s32 D_00615380[];

s32 sceSifGetSreg(s32 arg0) {
    return D_00615380[arg0];
}
