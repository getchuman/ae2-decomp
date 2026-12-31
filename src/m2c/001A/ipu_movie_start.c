#include "common.h"
#include "m2c_macros.h"

void ipu_movie_start(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x48) = 2;
}
