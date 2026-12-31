#ifndef SETTINGS_SARU_GAI_H
#define SETTINGS_SARU_GAI_H

#include "setting_entries.h"

/* An entry of the class "saru_gai". The names of the fields are the names of the settings. */
typedef struct {
    /* 0x000 */ s128 name;
    /* 0x010 */ f32 scale;
    /* 0x014 */ f32 rotmot_spd;
    /* 0x018 */ f32 ratk_dist;
    /* 0x01C */ f32 ratk_ratio;
    /* 0x020 */ f32 atk_dist;
    /* 0x024 */ f32 atk_ratio;
    /* 0x028 */ f32 nage_dist;
    /* 0x02C */ f32 nage_ratio;
    /* 0x030 */ f32 wlk_speed;
    /* 0x034 */ f32 run_speed;
    /* 0x038 */ f32 rot_move_dist;
    /* 0x03C */ f32 rot_move_spd;
    /* 0x040 */ f32 head_rot_ratio;
    /* 0x044 */ f32 head_rot_spd;
    /* 0x048 */ s32 muteki_time;
} SaruGaiConfig; /* size 0x50 */

#endif
