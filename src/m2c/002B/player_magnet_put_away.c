#include "common.h"
#include "m2c_macros.h"

void effect_kill(s32);
s32 player_magnet_exit(s32);
extern s32 D_005359F8;

s32 player_magnet_put_away(s32 arg0) {
    if (D_005359F8 != 0) {
        effect_kill(D_005359F8);
        D_005359F8 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x368) = -1;
    player_magnet_exit(arg0);
    M2C_FIELD(arg0, s32 *, 0xF04) = 0;
    return 0;
}
