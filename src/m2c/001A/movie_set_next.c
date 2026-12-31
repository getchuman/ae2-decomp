#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005363C0;

void movie_set_next(s32 arg0, s32 arg1) {
    M2C_FIELD(&D_005363C0, s32 *, 0) = arg0;
    M2C_FIELD(&D_005363C0, s32 *, 4) = arg1;
    return;
}
