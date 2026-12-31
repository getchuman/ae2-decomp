#include "common.h"
#include "m2c_macros.h"

void sound_stop(s32);
extern s32 D_003E023C[];

s32 player_tombo_enter(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xEC5) = 0;
    sound_stop(M2C_FIELD(arg0, u32 *, 0x1058));
    M2C_FIELD(arg0, s32 *, 0x1058) = -1;
    M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
    M2C_FIELD(arg0, void **, 0xEC8) = (void *) (0);
    M2C_FIELD(arg0, s32 *, 0xECC) = (s32) D_003E023C[0];
    return 0;
}
