#ifndef SETTINGS_SARU_CANNON_H
#define SETTINGS_SARU_CANNON_H

#include "setting_entries.h"

/* An entry of the class "saru_cannon". The names of the fields are the names of the settings. */
typedef struct {
    /* 0x000 */ s128 name;
    /* 0x010 */ f32 flame_start;
    /* 0x014 */ f32 flame_end;
    /* 0x018 */ f32 missile_start;
    /* 0x01C */ f32 missile_end;
    /* 0x020 */ s32 missile_max;
    /* 0x024 */ s32 missile_intv;
    /* 0x028 */ s32 missile_wait;
    /* 0x02C */ s32 cannon_max;
    /* 0x030 */ s32 cannon_intv;
    /* 0x034 */ f32 cannon_start;
    /* 0x038 */ f32 cannon_end;
    /* 0x03C */ f32 cannon_yp_a;
    /* 0x040 */ f32 cannon_yp_b;
    /* 0x044 */ f32 cannon_yp_am;
    /* 0x048 */ f32 cannon_yp_bm;
    /* 0x04C */ f32 cannon_yp_c;
    /* 0x050 */ s32 cannon_wait;
    /* 0x054 */ f32 rot_limit;
    /* 0x058 */ s32 wet_idle;
    /* 0x05C */ s32 muteki_time;
} SaruCannonConfig; /* size 0x60 */

#endif
