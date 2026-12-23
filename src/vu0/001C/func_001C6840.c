#include "common.h"
#include "float_minmax.h"

extern s32 D_003EC510[][15];
extern s32 D_003EC600[][15];

s32 func_001C6840(s32 arg0, s32 arg1, s32 arg2) {
    s32 *t = (s32 *) D_003EC510;

    if (arg0 == 1) {
        t = (s32 *) D_003EC600;
    }
    arg1 = int_clamp(arg1, 0, 3);
    arg2 = int_clamp(arg2, 0, 14);
    return t[arg1 * 15 + arg2];
}
