#include "common.h"
#include "m2c_macros.h"

void sound_stop(s32);

s32 player_look_end(s32 arg0) {
    sound_stop(M2C_FIELD(arg0, s32 *, 0x1078));
    M2C_FIELD(arg0, s32 *, 0x1078) = -1;
    return 0;
}
