#include "common.h"
#include "m2c_macros.h"

extern s32 D_00535F18[2];
extern s32 D_0053673C;
extern s32 D_00536740;
extern s32 D_00536744;

s32 frame_memory_left(void) {
    return D_00535F18[D_0053673C] + D_00536744 - D_00536740 - 1;
}
