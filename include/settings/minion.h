#ifndef SETTINGS_MINION_H
#define SETTINGS_MINION_H

#include "setting_entries.h"

/* An entry of the class "minion". The names of the fields are the names of the settings. */
typedef struct {
    /* 0x000 */ s128 name;
    /* 0x010 */ s128 sequence;
    /* 0x020 */ s128 attribute;
    /* 0x030 */ s32 life;
    /* 0x034 */ s32 item;
    /* 0x040 */ s128 model;
    /* 0x050 */ f32 radius;
    /* 0x054 */ f32 scale;
    /* 0x058 */ f32 shadow_rad;
    /* 0x060 */ s128 magnet_model;
    /* 0x070 */ s128 magnet_alt;
    /* 0x080 */ f32 und_width;
    /* 0x084 */ s32 und_cycle;
    /* 0x088 */ f32 roll_width;
    /* 0x08C */ s32 roll_cycle;
    /* 0x090 */ s128 idle_anim;
    /* 0x0A0 */ s128 damage_anim;
    /* 0x0B0 */ s128 damage_se;
    /* 0x0C0 */ f32 alert_range;
    /* 0x0D0 */ s128 alert_anim;
    /* 0x0E0 */ s128 walk_anim;
    /* 0x0F0 */ f32 walk_stride;
    /* 0x0F4 */ f32 walk_acl;
    /* 0x0F8 */ f32 walk_vel;
    /* 0x0FC */ f32 walk_yaw_vel;
    /* 0x100 */ f32 walk_yaw_acl;
    /* 0x110 */ s128 run_anim;
    /* 0x120 */ f32 run_acl;
    /* 0x124 */ f32 run_vel;
    /* 0x128 */ f32 run_yaw_vel;
    /* 0x12C */ f32 run_yaw_acl;
    /* 0x130 */ f32 attack_range;
    /* 0x134 */ f32 escape_range;
    /* 0x140 */ s128 attack_method;
    /* 0x150 */ s128 attack_class;
    /* 0x160 */ s32 attack_iter;
    /* 0x164 */ f32 attack_offs;
    /* 0x168 */ f32 attack_yaw;
    /* 0x16C */ f32 attack_vel;
    /* 0x170 */ s128 attack_pre;
    /* 0x180 */ s128 attack_loop;
    /* 0x190 */ s128 attack_post;
} MinionConfig; /* size 0x1A0 */

#endif
