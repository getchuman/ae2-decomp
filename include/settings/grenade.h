#ifndef SETTINGS_GRENADE_H
#define SETTINGS_GRENADE_H

#include "setting_entries.h"

/* An entry of the class "grenade". The names of the fields are the names of the settings. */
typedef struct {
    /* 0x000 */ s128 name;
    /* 0x010 */ s128 model;
    /* 0x020 */ s128 anim;
    /* 0x030 */ f32 shadow_rad;
    /* 0x034 */ f32 peak_height;
    /* 0x038 */ f32 peak_time;
    /* 0x03C */ f32 vel_decay;
    /* 0x040 */ s32 life;
    /* 0x044 */ f32 damage;
    /* 0x050 */ s128 damage_attr;
    /* 0x060 */ f32 col_obs_rad;
    /* 0x064 */ f32 col_dmg_rad;
    /* 0x068 */ f32 col_exp_rad;
    /* 0x070 */ s128 eff_hit;
    /* 0x080 */ f32 eff_hit_scl;
    /* 0x090 */ s128 eff_miss;
    /* 0x0A0 */ s128 eff_fuse;
    /* 0x0B0 */ s128 se_hit0;
    /* 0x0C0 */ f32 se_hit0_vol;
    /* 0x0D0 */ s128 se_hit1;
    /* 0x0E0 */ f32 se_hit1_vol;
    /* 0x0F0 */ s128 se_miss0;
    /* 0x100 */ f32 se_miss0_vol;
    /* 0x110 */ s128 se_miss1;
    /* 0x120 */ f32 se_miss1_vol;
    /* 0x130 */ s128 se_fuse;
    /* 0x140 */ s128 se_coll;
} GrenadeConfig; /* size 0x150 */

#endif
