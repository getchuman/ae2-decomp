#include "common.h"
#include "settings/monkey_config.h"

void monkey_config_settings_read(MonkeyConfig *, MonkeyConfig *);
s32 heap_alloc(s32, s32, s32);
s32 table_new(void);
void table_add(s32, s128, s32);
extern s32 D_0053479C;

s32 monkey_config_settings_load(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    SettingList *list;
    MonkeyConfig *first;
    MonkeyConfig *item;

    file = settings_open(arg0);
    select_entries(file, NAME("class"), NAME("monkey_config"));
    if (settings_next() == 0) {
        preset = vec_equal(setting_value(NAME("name")), NAME("default"));
        if (preset == 0) {
            count = 2;
        }
        while (settings_next() == 0) {
            setting_value(NAME("name"));
            count++;
        }
    }
    settings_deselect();
    list = (SettingList *) heap_alloc((count * sizeof(MonkeyConfig)) + sizeof(SettingList), (s32) "m_config", D_0053479C);
    first = (MonkeyConfig *) (list + 1);
    list->names = (count >= 0x10) ? table_new() : 0;
    list->count = count;
    select_entries(file, NAME("class"), NAME("monkey_config"));
    if (preset == 0) {
        first->name = NAME("default");
        first->model = 0;
        first->shadow_rad = 0;
        first->dmg_iso_len = 0;
        first->water_release = 0;
        first->touch_rad = 0;
        first->idle_anim = 0;
        first->walk_anim = 0;
        first->run_anim = 0;
        first->swim_anim = 0;
        first->brake_anim = 0;
        first->surpr_anim = 0;
        first->relax_anim = 0;
        first->fall_anim = 0;
        first->magnet_anim = 0;
        first->slip_anim = 0;
        first->blow_sb_anim = 0;
        first->blow_sb_dist = 0;
        first->blow_sf_anim = 0;
        first->blow_sf_dist = 0;
        first->blow_lb_anim = 0;
        first->blow_lb_dist = 0;
        first->blow_lf_anim = 0;
        first->blow_lf_dist = 0;
        first->blow_foot_anim = 0;
        first->creep_begin = 0;
        first->creep_loop = 0;
        first->creep_end = 0;
        first->turn_l_anim = 0;
        first->turn_r_anim = 0;
        first->rturn_l_anim = 0;
        first->rturn_r_anim = 0;
        first->alert_f_anim = 0;
        first->alert_l_anim = 0;
        first->alert_r_anim = 0;
        first->alert_bl_anim = 0;
        first->alert_br_anim = 0;
        first->melee_anim = 0;
        first->shoot_anim = 0;
        first->rocket_anim = 0;
        first->gren_anim = 0;
        first->btrap_anim = 0;
        first->stone_pick = 0;
        first->stone_throw = 0;
        first->mgun_begin = 0;
        first->mgun_loop = 0;
        first->mgun_end = 0;
        first->mgun_load = 0;
        first->guard_anim = 0;
        first->guard_rot = 0;
        first->guard_hit = 0;
        first->boom_fail = 0;
        first->boom_hit = 0;
        first->boom_run = 0;
        first->boom_jump = 0;
        first->boom_hang = 0;
        first->boom_fall = 0;
        first->jump_anim = 0;
        first->jump_height = 0;
        first->jump_peak = 0;
        first->jump_ini = 0;
        first->sjump_anim = 0;
        first->sjump_height = 0;
        first->sjump_peak = 0;
        first->sjump_ini = 0;
        first->ljump_anim = 0;
        first->ljump_height = 0;
        first->ljump_peak = 0;
        first->ljump_ini = 0;
        first->hustle_anim = 0;
        first->hustle_height = 0;
        first->hustle_peak = 0;
        first->hustle_ini = 0;
        first->wdive_anim = 0;
        first->wdive_height = 0;
        first->wdive_peak = 0;
        first->wdive_ini = 0;
        first->wleap_anim = 0;
        first->wleap_height = 0;
        first->wleap_peak = 0;
        first->wleap_ini = 0;
    } else {
        settings_next();
        monkey_config_settings_read(first, 0);
    }
    if (list->names != 0) {
        table_add(list->names, first->name, (s32) first);
    }
    for (item = first + 1; settings_next() == 0; item++) {
        monkey_config_settings_read(item, first);
        if (list->names != 0) {
            table_add(list->names, item->name, (s32) item);
        }
    }
    settings_deselect();
    settings_close(file);
    return (s32) list;
}
