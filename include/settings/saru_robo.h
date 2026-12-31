#ifndef SETTINGS_SARU_ROBO_H
#define SETTINGS_SARU_ROBO_H

#include "setting_entries.h"

/* An entry of the class "saru_robo". The names of the fields are the names of the settings. */
typedef struct {
    /* 0x000 */ s128 name;
    /* 0x010 */ f32 missile_start;
    /* 0x014 */ f32 missile_end;
    /* 0x018 */ s32 muteki_time;
} SaruRoboConfig; /* size 0x20 */

#endif
