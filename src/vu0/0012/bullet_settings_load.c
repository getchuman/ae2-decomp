#include "common.h"
#include "settings/bullet.h"

void bullet_settings_read(BulletConfig *, BulletConfig *);
s32 heap_alloc(s32, s32, s32);
s32 table_new(void);
void table_add(s32, s128, s32);
extern s32 D_0053479C;

s32 bullet_settings_load(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    SettingList *list;
    BulletConfig *first;
    BulletConfig *item;

    file = settings_open(arg0);
    select_entries(file, NAME("class"), NAME("bullet"));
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
    list = (SettingList *) heap_alloc((count * sizeof(BulletConfig)) + sizeof(SettingList), (s32) "bullet_cfg", D_0053479C);
    first = (BulletConfig *) (list + 1);
    list->names = (count >= 0x10) ? table_new() : 0;
    list->count = count;
    select_entries(file, NAME("class"), NAME("bullet"));
    if (preset == 0) {
        first->name = NAME("default");
        first->model = 0;
        first->anim = 0;
        first->scale = 1.0f;
        first->shadow_rad = 0;
        first->life = 0;
        first->damage = 0;
        first->damage_attr = 0;
        first->thru = 0;
        first->col_offs = 0;
        first->col_dmg_rad = 0;
        first->vel = 0;
        first->grav = 0;
        first->pitch = 0;
        first->eff_launch = 0;
        first->eff_trail = 0;
        first->eff_hit = 0;
        first->eff_mark = 0;
        first->eff_miss = 0;
        first->se_launch = 0;
        first->se_launch_sub = 0;
        first->se_trail = 0;
        first->se_hit = 0;
        first->se_mark = 0;
    } else {
        settings_next();
        bullet_settings_read(first, 0);
    }
    if (list->names != 0) {
        table_add(list->names, first->name, (s32) first);
    }
    for (item = first + 1; settings_next() == 0; item++) {
        bullet_settings_read(item, first);
        if (list->names != 0) {
            table_add(list->names, item->name, (s32) item);
        }
    }
    settings_deselect();
    settings_close(file);
    return (s32) list;
}
