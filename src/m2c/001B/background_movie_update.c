#include "common.h"

s32 movie_state(void);
void movie_stop(void);
void movie_play(s32);
s32 func_001A7F70(void);
extern s32 D_00534EF8;

void background_movie_update(void) {
    if (D_00534EF8 != 1) {
        goto block_7;
    }
    if (movie_state() != 0) {
        goto block_4;
    }
    movie_play(7);
    return;
block_4:
#ifndef VERSION_SCPS_15025
    if (func_001A7F70() < 0x1F) {
        goto block_8;
    }
    movie_stop();
#endif
    return;
block_7:
block_8:
    return;
}
