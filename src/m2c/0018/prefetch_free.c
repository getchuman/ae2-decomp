#include "common.h"
#include "m2c_macros.h"

void heap_free(s32, s32);
extern s32 D_005344DC;

void prefetch_free(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_v0 != 0) {
        heap_free(temp_v0, D_005344DC);
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
