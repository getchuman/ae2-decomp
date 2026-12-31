#include "common.h"
#include "m2c_macros.h"

s32 movie_kind();
M2C_UNK vblankHandler();

void movie_frame_update(void) {
    if (movie_kind(-1) == 1) {
        vblankHandler(0);
    }
}
