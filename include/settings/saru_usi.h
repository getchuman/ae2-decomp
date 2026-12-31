#ifndef SETTINGS_SARU_USI_H
#define SETTINGS_SARU_USI_H

#include "setting_entries.h"

/* An entry of the class "saru_usi". The names of the fields are the names of the settings. */
typedef struct {
    /* 0x000 */ s128 name;
    /* 0x010 */ f32 run_speed;
    /* 0x014 */ f32 run_accel;
    /* 0x018 */ f32 run_rot;
    /* 0x01C */ f32 dash_speed;
    /* 0x020 */ f32 dash_accel;
    /* 0x024 */ f32 dash_rot;
    /* 0x028 */ f32 run_stpfrct;
    /* 0x02C */ f32 dash_stpfrct;
    /* 0x030 */ f32 down_frct;
    /* 0x034 */ f32 dmg_frct;
    /* 0x038 */ f32 dmg_bound;
    /* 0x03C */ f32 dash_ip;
    /* 0x040 */ f32 fs_dash_dist;
    /* 0x044 */ f32 std_run_dist;
    /* 0x048 */ s32 run_time;
    /* 0x04C */ s32 keri_rot_cnt;
    /* 0x050 */ s32 muteki_time;
    /* 0x054 */ f32 cam_r;
    /* 0x058 */ f32 cam_h0;
    /* 0x05C */ f32 cam_h1;
} SaruUsiConfig; /* size 0x60 */

#endif
