#include "common.h"

s32 func_0039D2D8(s32, s32);
extern s32 D_00536764[];

s32 func_0039C5B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    D_00536764[0] = 0;
    temp_v0 = func_0039D2D8(arg1, arg2);
    if ((temp_v0 == -1) && (D_00536764[0] != 0)) {
        *(s32 *)arg0 = (s32) D_00536764[0];
    }
    return temp_v0;
}
