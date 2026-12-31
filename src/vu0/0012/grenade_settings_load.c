#include "common.h"
#include "settings/grenade.h"

void grenade_settings_read(GrenadeConfig *, GrenadeConfig *);
s32 heap_alloc(s32, s32, s32);
s32 table_new(void);
void table_add(s32, s128, s32);
extern s32 D_0053479C;

s32 grenade_settings_load(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    SettingList *list;
    GrenadeConfig *first;
    GrenadeConfig *item;

    file = settings_open(arg0);
    select_entries(file, NAME("class"), NAME("grenade"));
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
    list = (SettingList *) heap_alloc((count * sizeof(GrenadeConfig)) + sizeof(SettingList), (s32) "grenade_cfg", D_0053479C);
    first = (GrenadeConfig *) (list + 1);
    list->names = (count >= 0x10) ? table_new() : 0;
    list->count = count;
    select_entries(file, NAME("class"), NAME("grenade"));
    if (preset == 0) {
        first->name = NAME("default");
        first->model = 0;
        first->anim = 0;
        first->shadow_rad = 0;
        first->peak_height = 0;
        first->peak_time = 0;
        first->vel_decay = 0;
        first->life = 0;
        first->damage = 0;
        first->damage_attr = 0;
        first->col_obs_rad = 0;
        first->col_dmg_rad = 0;
        first->col_exp_rad = 0;
        first->eff_hit = 0;
        first->eff_hit_scl = 1.0f;
        first->eff_miss = 0;
        first->eff_fuse = 0;
        first->se_hit0 = 0;
        first->se_hit0_vol = 0;
        first->se_hit1 = 0;
        first->se_hit1_vol = 0;
        first->se_miss0 = 0;
        first->se_miss0_vol = 0;
        first->se_miss1 = 0;
        first->se_miss1_vol = 0;
        first->se_fuse = 0;
        first->se_coll = 0;
    } else {
        settings_next();
        grenade_settings_read(first, 0);
    }
    if (list->names != 0) {
        table_add(list->names, first->name, (s32) first);
    }
    for (item = first + 1; settings_next() == 0; item++) {
        grenade_settings_read(item, first);
        if (list->names != 0) {
            table_add(list->names, item->name, (s32) item);
        }
    }
    settings_deselect();
    settings_close(file);
    return (s32) list;
}
