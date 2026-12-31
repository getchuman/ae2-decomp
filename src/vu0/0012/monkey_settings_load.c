#include "common.h"
#include "settings/monkey.h"

void monkey_settings_read(MonkeyProfile *, MonkeyProfile *);
s32 heap_alloc(s32, s32, s32);
s32 table_new(void);
void table_add(s32, s128, s32);
extern s32 D_0053479C;

s32 monkey_settings_load(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    SettingList *list;
    MonkeyProfile *first;
    MonkeyProfile *item;

    file = settings_open(arg0);
    select_entries(file, NAME("class"), NAME("monkey"));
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
    list = (SettingList *) heap_alloc((count * sizeof(MonkeyProfile)) + sizeof(SettingList), (s32) "m_profile", D_0053479C);
    first = (MonkeyProfile *) (list + 1);
    list->names = (count >= 0x10) ? table_new() : 0;
    list->count = count;
    select_entries(file, NAME("class"), NAME("monkey"));
    if (preset == 0) {
        first->name = NAME("default");
        first->config = NAME("default");
        first->base_algo = NAME("default");
        first->alt_profile = 0;
        first->index = -1;
        first->data_str = 0;
        first->data_agl = 0;
        first->data_vis = 0;
        first->data_wep = 0;
        first->data_col = 0;
        first->parts0 = NAME("ps_body_b");
        first->parts1 = 0;
        first->parts2 = 0;
        first->parts3 = 0;
        first->parts4 = 0;
        first->parts5 = 0;
        first->parts6 = 0;
        first->parts7 = 0;
        first->parts_eye = 0;
        first->parts_strip = 0;
        first->vel_walk = 0.2f;
        first->vel_run = 1.1f;
        first->acl_run = 0.05f;
        first->vel_swim = 0.4f;
        first->dmg_stun = 0;
        first->banan_sense = 0;
        first->parry_level = 0;
        first->vis_angle = 90.0f;
        first->vis_abs_dist = 20.0f;
        first->vis_esc_freq = 0xB4;
        first->vis_dist0 = 20.0f;
        first->vis_dist1 = 40.0f;
        first->vis_dist2 = 60.0f;
        first->vis_dist3 = 80.0f;
        first->vis_dist4 = 100.0f;
        first->vis_dist5 = 120.0f;
        first->vis_dist6 = 140.0f;
        first->vis_dist7 = 160.0f;
        first->alert_dist = 40.0f;
        first->alert_delay = 0x3C;
        first->alert_look = 0x10;
        first->idle_frq_min = -1;
        first->idle_frq_max = -1;
        first->idle_anim0 = 0;
        first->idle_anim1 = 0;
        first->idle_anim2 = 0;
        first->idle_anim3 = 0;
        first->guard_frq_min = -1;
        first->guard_frq_max = -1;
        first->guard_rng = 0;
        first->guard_close = 0;
        first->guard_suppr = 0;
        first->guard_len_min = 0;
        first->guard_len_max = 0;
        first->guard_parts0 = 0;
        first->guard_parts1 = 0;
        first->guard_parts2 = 0;
        first->guard_parts3 = 0;
        first->hustle_frq_min = -1;
        first->hustle_frq_max = -1;
        first->hustle_rng = 0;
        first->hustle_close = 0;
        first->hustle_suppr = 0;
        first->melee_frq_min = -1;
        first->melee_frq_max = -1;
        first->melee_pre = 0;
        first->melee_rng = 0;
        first->melee_close = 0;
        first->melee_suppr = 0;
        first->melee_itr = 0;
        first->melee_vel = 0;
        first->melee_class = 0;
        first->shoot_frq_min = -1;
        first->shoot_frq_max = -1;
        first->shoot_pre = 0;
        first->shoot_rng = 0;
        first->shoot_close = 0;
        first->shoot_suppr = 0;
        first->shoot_class = NAME("ps_shoot");
        first->mgun_frq_min = -1;
        first->mgun_frq_max = -1;
        first->mgun_pre = 0;
        first->mgun_rng = 0;
        first->mgun_close = 0;
        first->mgun_suppr = 0;
        first->mgun_swp_deg = 0;
        first->mgun_swp_frq = 0;
        first->mgun_len = 0;
        first->mgun_itr = 0;
        first->mgun_class = NAME("ps_mgun");
        first->rocket_frq_min = -1;
        first->rocket_frq_max = -1;
        first->rocket_pre = 0;
        first->rocket_rng = 0;
        first->rocket_close = 0;
        first->rocket_suppr = 0;
        first->rocket_itr = 0;
        first->rocket_class = NAME("ps_rocket");
        first->gren_frq_min = -1;
        first->gren_frq_max = -1;
        first->gren_pre = 0;
        first->gren_rng = 0;
        first->gren_close = 0;
        first->gren_suppr = 0;
        first->gren_class = NAME("ps_gren");
        first->stone_frq_min = -1;
        first->stone_frq_max = -1;
        first->stone_class = NAME("ps_stone");
        first->btrap_frq_min = -1;
        first->btrap_frq_max = -1;
        first->btrap_itr = 1;
        first->btrap_class = NAME("ps_btrap");
        first->slip_frq_min = -1;
        first->slip_frq_max = -1;
    } else {
        settings_next();
        monkey_settings_read(first, 0);
    }
    if (list->names != 0) {
        table_add(list->names, first->name, (s32) first);
    }
    for (item = first + 1; settings_next() == 0; item++) {
        monkey_settings_read(item, first);
        if (list->names != 0) {
            table_add(list->names, item->name, (s32) item);
        }
    }
    settings_deselect();
    settings_close(file);
    return (s32) list;
}
