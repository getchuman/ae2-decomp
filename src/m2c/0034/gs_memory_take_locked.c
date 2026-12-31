#include "common.h"

s32 gs_memory_find(s32);
void gs_memory_lock(s32, s32, s32);
extern s32 D_005FE7E8[];

s32 gs_memory_take_locked(s32 arg0, s32 arg1) {
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;

    var_s0 = arg0;
    var_s2 = arg1 & 0xFFFF;
    var_s1 = gs_memory_find(arg0);
    gs_memory_lock(var_s1, var_s0, var_s2);
    return D_005FE7E8[0] + var_s1;
}
