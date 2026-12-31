#include "common.h"
#include "settings/rocket.h"

void rocket_settings_read(RocketConfig *, RocketConfig *);
s32 heap_alloc(s32, s32, s32);
s32 table_new(void);
void table_add(s32, s128, s32);
extern s32 D_0053479C;

s32 rocket_settings_load(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    SettingList *list;
    RocketConfig *first;
    RocketConfig *item;

    file = settings_open(arg0);
    select_entries(file, NAME("class"), NAME("rocket"));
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
    list = (SettingList *) heap_alloc((count * sizeof(RocketConfig)) + sizeof(SettingList), (s32) "rocket_cfg", D_0053479C);
    first = (RocketConfig *) (list + 1);
    list->names = (count >= 0x10) ? table_new() : 0;
    list->count = count;
    select_entries(file, NAME("class"), NAME("rocket"));
    if (preset == 0) {
        first->name = NAME("default");
        first->model = 0;
        first->anim = 0;
        first->scale = 1.0f;
        first->shadow_rad = 0;
        first->life_min = 0;
        first->life_max = 0;
        first->damage = 0;
        first->damage_attr = 0;
        first->col_offs = 0;
        first->col_dmg_rad = 0;
        first->vel_min = 0;
        first->vel_max = 0;
        first->acl = 0;
        first->ini_rand = 0;
        first->guide_vel = 0;
        first->guide_voffs = 0;
        first->guide_close = 0;
        first->eff_launch = 0;
        first->eff_trail = 0;
        first->eff_miss = 0;
        first->eff_hit = 0;
        first->se_launch = 0;
        first->se_launch_sub = 0;
        first->se_miss = 0;
        first->se_hit = 0;
    } else {
        settings_next();
        rocket_settings_read(first, 0);
    }
    if (list->names != 0) {
        table_add(list->names, first->name, (s32) first);
    }
    for (item = first + 1; settings_next() == 0; item++) {
        rocket_settings_read(item, first);
        if (list->names != 0) {
            table_add(list->names, item->name, (s32) item);
        }
    }
    settings_deselect();
    settings_close(file);
    return (s32) list;
}
