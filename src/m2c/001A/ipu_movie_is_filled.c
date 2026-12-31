#include "common.h"
#include "m2c_macros.h"

s32 ipu_movie_is_filled(s32 arg0) {
    return M2C_FIELD(arg0, s32 *, 0x48) == 1;
}
