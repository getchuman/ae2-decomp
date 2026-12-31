#include "common.h"

s32 movie_state(void);
void movie_stop(void);
extern s32 D_00534EF8;

void background_movie_stop(void) {
    if (movie_state() != 0) {
        movie_stop();
    }
    D_00534EF8 = 0;
}
