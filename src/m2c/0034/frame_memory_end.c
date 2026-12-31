#include "common.h"

extern s32 D_00536740;
extern s32 D_00536748;

void frame_memory_end(s32 arg0) {
    D_00536740 = arg0;
    D_00536748 = 0;
}
