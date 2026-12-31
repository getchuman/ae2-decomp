#include "common.h"

void prefetch_clear(void);
s32 movie_state(void);
void movie_play(s32);
extern s32 D_00534EF8;

void background_movie_start(void) {
    if ((D_00534EF8 != 1) && (movie_state() == 0)) {
        prefetch_clear();
        movie_play(7);
        D_00534EF8 = 1;
    }
}
