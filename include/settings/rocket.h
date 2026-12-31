#ifndef SETTINGS_ROCKET_H
#define SETTINGS_ROCKET_H

#include "setting_entries.h"

/* An entry of the class "rocket". The names of the fields are the names of the settings. */
typedef struct {
    /* 0x000 */ s128 name;
    /* 0x010 */ s128 model;
    /* 0x020 */ s128 anim;
    /* 0x030 */ f32 scale;
    /* 0x034 */ f32 shadow_rad;
    /* 0x038 */ s32 life_min;
    /* 0x03C */ s32 life_max;
    /* 0x040 */ f32 damage;
    /* 0x050 */ s128 damage_attr;
    /* 0x060 */ f32 col_offs;
    /* 0x064 */ f32 col_dmg_rad;
    /* 0x068 */ f32 vel_min;
    /* 0x06C */ f32 vel_max;
    /* 0x070 */ f32 acl;
    /* 0x074 */ f32 ini_rand;
    /* 0x078 */ f32 guide_vel;
    /* 0x07C */ f32 guide_voffs;
    /* 0x080 */ f32 guide_close;
    /* 0x090 */ s128 eff_launch;
    /* 0x0A0 */ s128 eff_trail;
    /* 0x0B0 */ s128 eff_miss;
    /* 0x0C0 */ s128 eff_hit;
    /* 0x0D0 */ s128 se_launch;
    /* 0x0E0 */ s128 se_launch_sub;
    /* 0x0F0 */ s128 se_miss;
    /* 0x100 */ s128 se_hit;
} RocketConfig; /* size 0x110 */

#endif
