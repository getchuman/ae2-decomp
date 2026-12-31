#include "common.h"

void mode_request(s32);
void background_color_set(s32, s32, s32, s32);
void movie_select(s32);
void movie_set_next(s32, s32);

void boot_to_movie(void) {
    background_color_set(0, 0, 0, 0);
    movie_select(0);
    movie_set_next(1, 0);
    mode_request(0xB);
}
