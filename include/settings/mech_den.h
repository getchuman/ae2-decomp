#ifndef SETTINGS_MECH_DEN_H
#define SETTINGS_MECH_DEN_H

#include "setting_entries.h"

/* An entry of the class "mech_den". The names of the fields are the names of the settings. */
typedef struct {
    /* 0x000 */ s128 name;
    /* 0x010 */ f32 radius;
    /* 0x014 */ f32 scale;
    /* 0x018 */ f32 shadow_rad;
    /* 0x01C */ f32 shadow_rad2;
    /* 0x020 */ f32 und_width;
    /* 0x024 */ s32 und_cycle;
    /* 0x028 */ f32 roll_width;
    /* 0x02C */ s32 roll_cycle;
    /* 0x030 */ s32 life;
    /* 0x034 */ s32 item;
    /* 0x038 */ f32 col_arm;
    /* 0x03C */ f32 col_chain;
    /* 0x040 */ f32 dmg_arm;
    /* 0x044 */ f32 dmg_chain;
    /* 0x048 */ f32 alert_range;
    /* 0x04C */ s32 alert_sust;
    /* 0x050 */ s32 accel_len;
    /* 0x054 */ s32 arm_len;
    /* 0x058 */ f32 move_vel;
    /* 0x05C */ s32 yaw_cycle;
    /* 0x060 */ f32 arm_short;
    /* 0x064 */ f32 arm_long;
} MechDenConfig; /* size 0x70 */

#endif
