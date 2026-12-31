#include "common.h"

extern s32 D_00536740;
extern s32 D_00536748;

s32 frame_memory_begin(void) {
    D_00536748 = 1;
    return D_00536740;
}
