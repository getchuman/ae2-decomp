#include "common.h"
#include "m2c_macros.h"

void game_over_sp_create_sub(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
