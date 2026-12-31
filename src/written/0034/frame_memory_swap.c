#include "common.h"
#include "m2c_macros.h"

extern s32 D_00535F18[2];
extern s32 D_0053673C;
extern s32 D_00536740;
extern s32 D_00536748;
extern s32 D_0053674C;
s32 frame_memory_left(void);

s32 frame_memory_swap(void) {
    D_0053674C = frame_memory_left();
    D_0053673C = (D_0053673C + 1) & 1;
    D_00536748 = 0;
    D_00536740 = D_00535F18[D_0053673C];
    return D_0053673C;
}
