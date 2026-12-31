#include "common.h"
#include "m2c_macros.h"

void sound_stop(s32);
s128 player_set_stand(s32, s32);
s32 player_hoop_exit(s32);
void player_hoop_stop_effects(void);

s32 player_hoop_put_away(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0xD2C) = 0;
    M2C_FIELD(arg0, s32 *, 0xD38) = 0;
    player_hoop_stop_effects();
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x364) - 0x1B) < 2U) {
        player_hoop_exit(arg0);
        player_set_stand(arg0, 6);
    }
    sound_stop(M2C_FIELD(arg0, s32 *, 0x107C));
    M2C_FIELD(arg0, s32 *, 0x107C) = -1;
    sound_stop(M2C_FIELD(arg0, s32 *, 0x1080));
    M2C_FIELD(arg0, s32 *, 0x1080) = -1;
    return 0;
}
