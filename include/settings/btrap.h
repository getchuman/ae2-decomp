#ifndef SETTINGS_BTRAP_H
#define SETTINGS_BTRAP_H

#include "setting_entries.h"

/* An entry of the class "btrap". The names of the fields are the names of the settings. */
typedef struct {
    /* 0x000 */ s128 name;
    /* 0x010 */ f32 vel_h_min;
    /* 0x014 */ f32 vel_h_max;
    /* 0x018 */ s32 vel_h_yaw;
    /* 0x01C */ f32 vel_v_min;
    /* 0x020 */ f32 vel_v_max;
    /* 0x024 */ f32 grav;
    /* 0x028 */ s32 life;
    /* 0x02C */ f32 dop_dmg;
    /* 0x030 */ f32 col_rad;
} BtrapConfig; /* size 0x40 */

#endif
