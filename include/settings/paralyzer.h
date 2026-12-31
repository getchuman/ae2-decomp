#ifndef SETTINGS_PARALYZER_H
#define SETTINGS_PARALYZER_H

#include "setting_entries.h"

/* An entry of the class "paralyzer". The names of the fields are the names of the settings. */
typedef struct {
    /* 0x000 */ s128 name;
    /* 0x010 */ s128 model;
    /* 0x020 */ s128 anim;
    /* 0x030 */ f32 scale;
    /* 0x034 */ f32 col_offs;
    /* 0x038 */ f32 damage;
    /* 0x03C */ s32 life;
    /* 0x040 */ f32 dist;
    /* 0x044 */ f32 vel;
    /* 0x050 */ s128 eff_trail;
    /* 0x060 */ s128 eff_launch;
    /* 0x070 */ s128 eff_hit;
    /* 0x080 */ s128 se_loop;
    /* 0x090 */ s128 se_launch;
    /* 0x0A0 */ s128 se_hit;
} ParalyzerConfig; /* size 0xB0 */

#endif
