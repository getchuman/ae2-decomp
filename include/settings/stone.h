#ifndef SETTINGS_STONE_H
#define SETTINGS_STONE_H

#include "setting_entries.h"

/* An entry of the class "stone". The names of the fields are the names of the settings. */
typedef struct {
    /* 0x000 */ s128 name;
    /* 0x010 */ s128 model;
    /* 0x020 */ s128 anim;
    /* 0x030 */ f32 scale;
    /* 0x034 */ f32 shadow_rad;
    /* 0x038 */ s32 life;
    /* 0x03C */ f32 damage;
    /* 0x040 */ s128 damage_attr;
    /* 0x050 */ f32 col_offs;
    /* 0x054 */ f32 col_dmg_rad;
    /* 0x058 */ f32 vel;
    /* 0x05C */ f32 grav;
    /* 0x060 */ f32 reflex;
    /* 0x070 */ s128 eff_launch;
    /* 0x080 */ s128 eff_trail;
    /* 0x090 */ s128 eff_hit;
    /* 0x0A0 */ s128 eff_destroy;
    /* 0x0B0 */ s128 eff_reflex;
    /* 0x0C0 */ s128 se_launch;
    /* 0x0D0 */ s128 se_hit;
    /* 0x0E0 */ s128 se_destroy;
    /* 0x0F0 */ s128 se_reflex;
} StoneConfig; /* size 0x100 */

#endif
