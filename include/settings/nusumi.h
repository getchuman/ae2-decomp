#ifndef SETTINGS_NUSUMI_H
#define SETTINGS_NUSUMI_H

#include "setting_entries.h"

/* An entry of the class "nusumi". The names of the fields are the names of the settings. */
typedef struct {
    /* 0x000 */ s128 name;
    /* 0x010 */ s32 item;
    /* 0x014 */ s32 grab_chip;
    /* 0x018 */ s32 drop_chip;
    /* 0x01C */ f32 radius;
    /* 0x020 */ f32 scale;
    /* 0x024 */ f32 shadow_rad;
    /* 0x028 */ f32 coll_rad;
    /* 0x02C */ f32 touch_rad;
    /* 0x030 */ f32 alert_range;
    /* 0x034 */ f32 tng_spring;
    /* 0x040 */ s128 run_anim;
    /* 0x050 */ f32 run_vel;
    /* 0x054 */ f32 run_yaw;
    /* 0x058 */ f32 run_fwd;
    /* 0x05C */ s32 run_sust;
    /* 0x060 */ s128 esc_anim;
    /* 0x070 */ f32 esc_vel;
    /* 0x074 */ f32 esc_yaw;
    /* 0x078 */ f32 esc_fwd;
    /* 0x07C */ s32 esc_len;
} NusumiConfig; /* size 0x80 */

#endif
