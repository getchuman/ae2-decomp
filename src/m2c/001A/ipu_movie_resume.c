#include "common.h"

void ipu_movie_start(s32);

void ipu_movie_resume(s32 arg0) {
    ipu_movie_start(arg0);
}
