#ifndef SETTINGS_MONKEY_CONFIG_H
#define SETTINGS_MONKEY_CONFIG_H

#include "setting_entries.h"

/* An entry of the class "monkey_config". The names of the fields are the names of the settings. */
typedef struct {
    /* 0x000 */ s128 name;
    /* 0x010 */ s128 model;
    /* 0x020 */ f32 shadow_rad;
    /* 0x024 */ s32 dmg_iso_len;
    /* 0x028 */ s32 water_release;
    /* 0x02C */ f32 touch_rad;
    /* 0x030 */ s128 idle_anim;
    /* 0x040 */ s128 walk_anim;
    /* 0x050 */ s128 run_anim;
    /* 0x060 */ s128 swim_anim;
    /* 0x070 */ s128 brake_anim;
    /* 0x080 */ s128 surpr_anim;
    /* 0x090 */ s128 relax_anim;
    /* 0x0A0 */ s128 fall_anim;
    /* 0x0B0 */ s128 magnet_anim;
    /* 0x0C0 */ s128 slip_anim;
    /* 0x0D0 */ s128 blow_sb_anim;
    /* 0x0E0 */ f32 blow_sb_dist;
    /* 0x0F0 */ s128 blow_sf_anim;
    /* 0x100 */ f32 blow_sf_dist;
    /* 0x110 */ s128 blow_lb_anim;
    /* 0x120 */ f32 blow_lb_dist;
    /* 0x130 */ s128 blow_lf_anim;
    /* 0x140 */ f32 blow_lf_dist;
    /* 0x150 */ s128 blow_foot_anim;
    /* 0x160 */ s128 creep_begin;
    /* 0x170 */ s128 creep_loop;
    /* 0x180 */ s128 creep_end;
    /* 0x190 */ s128 turn_l_anim;
    /* 0x1A0 */ s128 turn_r_anim;
    /* 0x1B0 */ s128 rturn_l_anim;
    /* 0x1C0 */ s128 rturn_r_anim;
    /* 0x1D0 */ s128 alert_f_anim;
    /* 0x1E0 */ s128 alert_l_anim;
    /* 0x1F0 */ s128 alert_r_anim;
    /* 0x200 */ s128 alert_bl_anim;
    /* 0x210 */ s128 alert_br_anim;
    /* 0x220 */ s128 melee_anim;
    /* 0x230 */ s128 shoot_anim;
    /* 0x240 */ s128 rocket_anim;
    /* 0x250 */ s128 gren_anim;
    /* 0x260 */ s128 btrap_anim;
    /* 0x270 */ s128 stone_pick;
    /* 0x280 */ s128 stone_throw;
    /* 0x290 */ s128 mgun_begin;
    /* 0x2A0 */ s128 mgun_loop;
    /* 0x2B0 */ s128 mgun_end;
    /* 0x2C0 */ s128 mgun_load;
    /* 0x2D0 */ s128 guard_anim;
    /* 0x2E0 */ s128 guard_rot;
    /* 0x2F0 */ s128 guard_hit;
    /* 0x300 */ s128 boom_fail;
    /* 0x310 */ s128 boom_hit;
    /* 0x320 */ s128 boom_run;
    /* 0x330 */ s128 boom_jump;
    /* 0x340 */ s128 boom_hang;
    /* 0x350 */ s128 boom_fall;
    /* 0x360 */ s128 jump_anim;
    /* 0x370 */ f32 jump_height;
    /* 0x374 */ s32 jump_peak;
    /* 0x378 */ s32 jump_ini;
    /* 0x380 */ s128 sjump_anim;
    /* 0x390 */ f32 sjump_height;
    /* 0x394 */ s32 sjump_peak;
    /* 0x398 */ s32 sjump_ini;
    /* 0x3A0 */ s128 ljump_anim;
    /* 0x3B0 */ f32 ljump_height;
    /* 0x3B4 */ s32 ljump_peak;
    /* 0x3B8 */ s32 ljump_ini;
    /* 0x3C0 */ s128 hustle_anim;
    /* 0x3D0 */ f32 hustle_height;
    /* 0x3D4 */ s32 hustle_peak;
    /* 0x3D8 */ s32 hustle_ini;
    /* 0x3E0 */ s128 wdive_anim;
    /* 0x3F0 */ f32 wdive_height;
    /* 0x3F4 */ s32 wdive_peak;
    /* 0x3F8 */ s32 wdive_ini;
    /* 0x400 */ s128 wleap_anim;
    /* 0x410 */ f32 wleap_height;
    /* 0x414 */ s32 wleap_peak;
    /* 0x418 */ s32 wleap_ini;
} MonkeyConfig; /* size 0x420 */

#endif
