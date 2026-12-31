#ifndef SETTINGS_SARU_UFO_H
#define SETTINGS_SARU_UFO_H

#include "setting_entries.h"

/* An entry of the class "saru_ufo". The names of the fields are the names of the settings. */
typedef struct {
    /* 0x000 */ s128 name;
    /* 0x010 */ f32 fly_speed;
    /* 0x014 */ f32 tractor_speed;
    /* 0x018 */ s32 tractor_time;
    /* 0x01C */ s32 laser_charge;
    /* 0x020 */ f32 laser_move;
    /* 0x024 */ f32 missile_start;
    /* 0x028 */ f32 missile_end;
    /* 0x02C */ f32 missile_rate;
    /* 0x030 */ f32 tractor_start;
    /* 0x034 */ f32 tractor_end;
    /* 0x038 */ f32 tractor_rate;
    /* 0x03C */ f32 tractor_wait;
    /* 0x040 */ f32 laser_start;
    /* 0x044 */ f32 laser_end;
    /* 0x048 */ f32 laser_rate;
    /* 0x04C */ s32 muteki_time;
} SaruUfoConfig; /* size 0x50 */

#endif
