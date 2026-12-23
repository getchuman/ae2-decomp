#include "common.h"

s32 func_0039D208(s32);
extern s32 D_00536764[];

s32 func_0039C560(s32 arg0, s32 arg1) {
    s32 temp_v0;

    D_00536764[0] = 0;
    temp_v0 = func_0039D208(arg1);
    if ((temp_v0 == -1) && (D_00536764[0] != 0)) {
        *(s32 *)arg0 = (s32) D_00536764[0];
    }
    return temp_v0;
}
