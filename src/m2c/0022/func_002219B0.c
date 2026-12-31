#include "common.h"

s32 heap_alloc(s32, s32, s32);
s32 memset(s32, s32, s32);
extern s32 D_0053479C;
extern s32 D_00535320;

s32 func_002219B0(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a2;

    var_a2 = D_00535320;
    if (var_a2 == 0) {
        var_a2 = D_0053479C;
        D_00535320 = var_a2;
    }
    temp_v0 = heap_alloc(arg0, arg1, var_a2);
    memset(temp_v0, 0, arg0);
    return temp_v0;
}
