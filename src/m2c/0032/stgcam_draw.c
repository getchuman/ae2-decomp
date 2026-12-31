#include "common.h"
#include "game.h"

extern s32 D_00536708;

s128 stgcam_draw(s32 arg0, s64 arg1, u32 arg2) {
    if (D_003B20A0.pause != 0) {
        return 0;
    }
    D_00536708 = 0;
    return 0;
}
