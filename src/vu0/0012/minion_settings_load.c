#include "common.h"
#include "settings/minion.h"

void minion_settings_read(MinionConfig *, MinionConfig *);
s32 heap_alloc(s32, s32, s32);
s32 table_new(void);
void table_add(s32, s128, s32);
extern s32 D_0053479C;

s32 minion_settings_load(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    SettingList *list;
    MinionConfig *first;
    MinionConfig *item;

    file = settings_open(arg0);
    select_entries(file, NAME("class"), NAME("minion"));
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
    list = (SettingList *) heap_alloc((count * sizeof(MinionConfig)) + sizeof(SettingList), (s32) "minion_profile", D_0053479C);
    first = (MinionConfig *) (list + 1);
    list->names = (count >= 0x10) ? table_new() : 0;
    list->count = count;
    select_entries(file, NAME("class"), NAME("minion"));
    if (preset == 0) {
        first->name = NAME("default");
        first->sequence = 0;
        first->attribute = 0;
        first->life = 0;
        first->item = 0;
        first->model = 0;
        first->radius = 0;
        first->scale = 0;
        first->shadow_rad = 0;
        first->magnet_model = 0;
        first->magnet_alt = 0;
        first->und_width = 0;
        first->und_cycle = 0;
        first->roll_width = 0;
        first->roll_cycle = 0;
        first->idle_anim = 0;
        first->damage_anim = 0;
        first->damage_se = 0;
        first->alert_range = 0;
        first->alert_anim = 0;
        first->walk_anim = 0;
        first->walk_stride = 0;
        first->walk_acl = 0;
        first->walk_vel = 0;
        first->walk_yaw_vel = 0;
        first->walk_yaw_acl = 0;
        first->run_anim = 0;
        first->run_acl = 0;
        first->run_vel = 0;
        first->run_yaw_vel = 0;
        first->run_yaw_acl = 0;
        first->attack_range = 0;
        first->escape_range = 0;
        first->attack_method = 0;
        first->attack_class = 0;
        first->attack_iter = 0;
        first->attack_offs = 0;
        first->attack_yaw = 0;
        first->attack_vel = 0;
        first->attack_pre = 0;
        first->attack_loop = 0;
        first->attack_post = 0;
    } else {
        settings_next();
        minion_settings_read(first, 0);
    }
    if (list->names != 0) {
        table_add(list->names, first->name, (s32) first);
    }
    for (item = first + 1; settings_next() == 0; item++) {
        minion_settings_read(item, first);
        if (list->names != 0) {
            table_add(list->names, item->name, (s32) item);
        }
    }
    settings_deselect();
    settings_close(file);
    return (s32) list;
}
