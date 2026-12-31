#include "common.h"

s32 gs_memory_find(s32);
extern s32 D_005FE7E8[];

s32 gs_memory_take(s32 arg0) {
    return D_005FE7E8[0] + gs_memory_find(arg0);
}
