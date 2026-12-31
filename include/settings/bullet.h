#ifndef SETTINGS_BULLET_H
#define SETTINGS_BULLET_H

#include "setting_entries.h"

/* An entry of the class "bullet". The names of the fields are the names of the settings. */
typedef struct {
    /* 0x000 */ s128 name;
    /* 0x010 */ s128 model;
    /* 0x020 */ s128 anim;
    /* 0x030 */ f32 scale;
    /* 0x034 */ f32 shadow_rad;
    /* 0x038 */ s32 life;
    /* 0x03C */ f32 damage;
    /* 0x040 */ s128 damage_attr;
    /* 0x050 */ s32 thru;
    /* 0x054 */ f32 col_offs;
    /* 0x058 */ f32 col_dmg_rad;
    /* 0x05C */ f32 vel;
    /* 0x060 */ f32 grav;
    /* 0x064 */ f32 pitch;
    /* 0x070 */ s128 eff_launch;
    /* 0x080 */ s128 eff_trail;
    /* 0x090 */ s128 eff_hit;
    /* 0x0A0 */ s128 eff_mark;
    /* 0x0B0 */ s128 eff_miss;
    /* 0x0C0 */ s128 se_launch;
    /* 0x0D0 */ s128 se_launch_sub;
    /* 0x0E0 */ s128 se_trail;
    /* 0x0F0 */ s128 se_hit;
    /* 0x100 */ s128 se_mark;
} BulletConfig; /* size 0x110 */

#endif
