#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

extern s32 D_005DF470[];
s128 sound_play(s32);
s32 player_state(void);
s32 player_get(s32);
void pipocchi_start_motion(s32, s32, f32, s32);

s32 pipocchi_warn(s32 arg0) {
    s32 p = player_get(0);
    s32 s = (s32) D_005DF470;
    f32 d;

    if (M2C_FIELD(s, s8 *, 0x58) != 0) {
        return 0;
    }
    if (D_003B20A0.pause != 0 || D_003B20A0.stage == 0x1E) {
        return 0;
    }
    if (player_state() == 0x2D) {
        return 0;
    }
    if (M2C_FIELD(p, s32 *, 0xA68) < 0x78) {
        return 0;
    }
    if (arg0 == 0) {
        return 0;
    }
    if (M2C_FIELD(s, s32 *, 0x54) != 0) {
        return 1;
    }
    if (M2C_FIELD(s, s32 *, 0x3A8) > 0 && (M2C_FIELD(s, s32 *, 0x3A4) == arg0 || M2C_FIELD(s, s32 *, 0x3A8) > FRAMES(30))) {
        M2C_FIELD(s, s32 *, 0x3A8) = FRAMES(90);
        return 1;
    }
    M2C_FIELD(s, s32 *, 0x3A4) = arg0;
    M2C_FIELD(s, s32 *, 0x3A8) = FRAMES(90);
    M2C_FIELD(s, s128 *, 0x400) = vec_unit_w();
    M2C_FIELD(s, s128 *, 0x410) = vec_with_length(vec_sub(vec_add(M2C_FIELD(arg0, s128 *, 0x10), vec_only_y(10.0f)), M2C_FIELD(s, s128 *, 0x60)), 0.69999993f);
    M2C_FIELD(s, s32 *, 0x420) = FRAMES(90);
    sound_play(0x18A3);
    d = float_clamp(vec_x(vec_length(vec_sub(M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(s, s128 *, 0x60)))), 10.0f, 100.0f);
    pipocchi_start_motion(s, 0xB, 1.0f - d * 0.01f + 1.7f, 1);
    return 0;
}
