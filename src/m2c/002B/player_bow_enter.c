#include "common.h"
#include "m2c_macros.h"

s32 player_bow_enter(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0xC30) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
    return 0;
}
