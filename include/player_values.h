#ifndef PLAYER_VALUES_H
#define PLAYER_VALUES_H

#include "common.h"
#include "m2c_macros.h"
#include "version.h"

/* The numbers that the movement of the player uses. The American version has them in a function of its own, the Japanese one inside
   player_create. */
static inline void player_values_set(s32 arg0) {
    M2C_FIELD(arg0, f32 *, 0x384) = PER_FRAME(1.2999999f);
    M2C_FIELD(arg0, f32 *, 0x388) = EUROPE(0.18999999f, 0x1.28f5cp-2f);
    M2C_FIELD(arg0, f32 *, 0x38C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x390) = (f32) 0.42f;
    M2C_FIELD(arg0, f32 *, 0x394) = (f32) 0.2f;
    M2C_FIELD(arg0, f32 *, 0x398) = PER_FRAME(0.1f);
    M2C_FIELD(arg0, f32 *, 0x39C) = EUROPE(2.2f, 0x1.2ccccap+1f);
    M2C_FIELD(arg0, f32 *, 0x3A0) = (f32) 0.7f;
    M2C_FIELD(arg0, f32 *, 0x3A4) = (f32) 1.2f;
    M2C_FIELD(arg0, f32 *, 0x3A8) = (f32) 0.025f;
    M2C_FIELD(arg0, f32 *, 0x3AC) = EUROPE(2.2f, 0x1.27ae12p+1f);
    M2C_FIELD(arg0, f32 *, 0x3B0) = (f32) 0.4f;
    M2C_FIELD(arg0, f32 *, 0x3B4) = (f32) 0.69999993f;
    M2C_FIELD(arg0, f32 *, 0x3B8) = PER_FRAME(0.019999996f);
    M2C_FIELD(arg0, f32 *, 0x3BC) = (f32) 8.9999991f;
    M2C_FIELD(arg0, f32 *, 0x3C0) = (f32) 6.9999996f;
    M2C_FIELD(arg0, f32 *, 0x3C4) = (f32) 0.69999993f;
    M2C_FIELD(arg0, f32 *, 0x3C8) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x3CC) = (f32) 0.8f;
    M2C_FIELD(arg0, f32 *, 0x3D0) = 1.5f;
    M2C_FIELD(arg0, f32 *, 0x3D4) = PER_FRAME(0.6f);
    M2C_FIELD(arg0, f32 *, 0x3D8) = PER_FRAME(-0.08f);
    M2C_FIELD(arg0, f32 *, 0x3DC) = PER_FRAME(0.007f);
    M2C_FIELD(arg0, f32 *, 0x3E0) = (f32) 0.1f;
    M2C_FIELD(arg0, f32 *, 0x3E4) = PER_FRAME(0.3f);
    M2C_FIELD(arg0, f32 *, 0x3E8) = PER_FRAME(0.05f);
    M2C_FIELD(arg0, f32 *, 0x3EC) = EUROPE(0.88f, 0x1.dc28f4p-1f);
    M2C_FIELD(arg0, f32 *, 0x3F0) = EUROPE(0.66f, 0x1.666666p-1f);
    M2C_FIELD(arg0, f32 *, 0x3F4) = PER_FRAME(0.5f);
    M2C_FIELD(arg0, f32 *, 0x3F8) = PER_FRAME(0.02f);
    M2C_FIELD(arg0, f32 *, 0x3FC) = (f32) -2.5999997f;
    M2C_FIELD(arg0, f32 *, 0x400) = 48.75f;
    M2C_FIELD(arg0, f32 *, 0x404) = (f32) 1.9999999f;
    M2C_FIELD(arg0, f32 *, 0x408) = (f32) 0.1f;
    M2C_FIELD(arg0, f32 *, 0x40C) = FRAMES(150);
    M2C_FIELD(arg0, f32 *, 0x410) = FRAMES(150);
    M2C_FIELD(arg0, f32 *, 0x414) = FRAMES(30);
    M2C_FIELD(arg0, f32 *, 0x418) = FRAMES(35);
    M2C_FIELD(arg0, f32 *, 0x41C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x420) = 0;
    M2C_FIELD(arg0, s32 *, 0x424) = 0;
    M2C_FIELD(arg0, s32 *, 0x428) = 0;
    M2C_FIELD(arg0, f32 *, 0x42C) = FRAMES(90);
    M2C_FIELD(arg0, f32 *, 0x430) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x434) = 0;
    M2C_FIELD(arg0, f32 *, 0x438) = 10.0f;
    M2C_FIELD(arg0, f32 *, 0x43C) = FRAMES(600);
    M2C_FIELD(arg0, f32 *, 0x440) = FRAMES(90);
    M2C_FIELD(arg0, f32 *, 0x444) = 0.5f;
    M2C_FIELD(arg0, f32 *, 0x448) = FRAMES(600);
    M2C_FIELD(arg0, f32 *, 0x44C) = 8.0f;
    M2C_FIELD(arg0, f32 *, 0x450) = 5.0f;
    M2C_FIELD(arg0, f32 *, 0x454) = FRAMES(1200);
    M2C_FIELD(arg0, f32 *, 0x458) = 100.0f;
    M2C_FIELD(arg0, f32 *, 0x45C) = FRAMES(20);
    M2C_FIELD(arg0, f32 *, 0x460) = 10.0f;
    M2C_FIELD(arg0, f32 *, 0x464) = 80.0f;
    M2C_FIELD(arg0, f32 *, 0x468) = 60.0f;
    M2C_FIELD(arg0, f32 *, 0x46C) = 40.0f;
    M2C_FIELD(arg0, f32 *, 0x470) = 5.0f;
    M2C_FIELD(arg0, f32 *, 0x474) = 5.0f;
    M2C_FIELD(arg0, f32 *, 0x478) = 5.0f;
    M2C_FIELD(arg0, f32 *, 0x47C) = 5.0f;
    M2C_FIELD(arg0, f32 *, 0x480) = 5.0f;
    M2C_FIELD(arg0, f32 *, 0x484) = FRAMES(60);
    M2C_FIELD(arg0, f32 *, 0x488) = FRAMES(60);
}

#endif
