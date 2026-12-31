#include "common.h"
#include "m2c_macros.h"

void effect_kill(u32);
extern s32 D_005359F8;

void *player_magnet_enter(void *arg0) {
    if (0 != D_005359F8) {
        effect_kill(D_005359F8);
        D_005359F8 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xF04) = 0;
    M2C_FIELD(arg0, s32 *, 0xF00) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0C) = 0;
    M2C_FIELD(arg0, s32 *, 0xF10) = 0;
    M2C_FIELD(arg0, s32 *, 0xF08) = 0;
    return 0;
}
