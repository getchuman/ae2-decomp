#include "common.h"
#include "m2c_macros.h"
#include "any_field.h"
s128 sound_play(s32);
void sound_stop(s32);
void pipocchi_ride_end(void);
s32 player_get(s32);
void player_show_gadget(s32);


s32 vehicle_tank_exit(s32 arg0) {
    void *temp_v0;

    temp_v0 = player_get(0);
    M2C_FIELD(temp_v0, f32 *, 0x8A4) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x8A4) + 11.9999991f);
    M2C_FIELD(M2C_FIELD(arg0, AnyField *, 0x54).p, s32 *, 0x210) = 1;
    player_show_gadget(1);
    pipocchi_ride_end();
    sound_stop(M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x21C));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x21C) = -1;
    sound_play(0x30);
    sound_play(0x72);
    return 0;
}
