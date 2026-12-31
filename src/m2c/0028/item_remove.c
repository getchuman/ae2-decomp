#include "common.h"
#include "m2c_macros.h"

extern s32 D_00536660;

void item_remove(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg1, s8 *, 0xA) == 0xA) {
        D_00536660 -= 1;
    }
    M2C_FIELD(arg1, s8 *, 8) = 0;
}
