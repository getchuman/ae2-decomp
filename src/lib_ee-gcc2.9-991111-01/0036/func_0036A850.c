#include "common.h"

extern s32 D_004E0DB8[];

s32 func_0036A850(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_004E0DB8[0];
    D_004E0DB8[0] = arg0;
    return temp_v0;
}
