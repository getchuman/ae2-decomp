#include "common.h"
#include "m2c_macros.h"

void sound_stop(s32);
s128 player_fall(s32, s32, f32, f32);
void player_stop_vibration(s32, s32);

s32 player_tombo_exit(s32 arg0) {
    s32 temp_v1;

    if (M2C_FIELD(arg0, s32 *, 0x364) != 0xF) {
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x97C);
        if ((temp_v1 == 0xB) || (temp_v1 == 0xD)) {
            player_fall(arg0, 1, 0.4f, 0.0f);
        }
    }
    M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
    M2C_FIELD(arg0, s32 *, 0xED8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xECC) = 0;
    sound_stop(M2C_FIELD(arg0, s32 *, 0x1058));
    M2C_FIELD(arg0, s32 *, 0x1058) = -1;
    player_stop_vibration(arg0, 8);
    return 0;
}
