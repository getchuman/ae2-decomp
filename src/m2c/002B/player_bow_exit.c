#include "common.h"
#include "m2c_macros.h"

s32 player_bow_exit(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xC4C) = 0;
    M2C_FIELD(arg0, s32 *, 0xC30) = 0;
    return 0;
}
