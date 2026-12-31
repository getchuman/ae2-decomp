#include "common.h"
#include "m2c_macros.h"

s32 game_frame();
s32 sceGsSyncPath(s32, s32);

void game_run(void) {
    do {

    } while (game_frame() == 0);
    sceGsSyncPath(0, 0);
}
