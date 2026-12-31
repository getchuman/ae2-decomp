#include "common.h"
#include "m2c_macros.h"

s128 sound_play(s32);
void sound_stop(s32);
void player_show_gadget(s32);

s32 vehicle_mobile_exit(s32 arg0) {
    void *temp_v0;

    player_show_gadget(1);
    if (M2C_FIELD(arg0, s8 *, 0x51A) == 0) {
        sound_play(0x1818);
    }
    sound_stop(M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x7C));
    temp_v0 = M2C_FIELD(arg0, void **, 0x54);
    M2C_FIELD(temp_v0, s32 *, 0x7C) = -1;
    sound_stop(M2C_FIELD(temp_v0, s32 *, 0x78));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x78) = -1;
    return 0;
}
