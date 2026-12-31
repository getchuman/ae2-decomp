#include "common.h"
#include "settings/nusumi.h"

void nusumi_settings_read(NusumiConfig *, NusumiConfig *);
s32 heap_alloc(s32, s32, s32);
s32 table_new(void);
void table_add(s32, s128, s32);
extern s32 D_0053479C;

s32 nusumi_settings_load(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    SettingList *list;
    NusumiConfig *first;
    NusumiConfig *item;

    file = settings_open(arg0);
    select_entries(file, NAME("class"), NAME("nusumi"));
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
    list = (SettingList *) heap_alloc((count * sizeof(NusumiConfig)) + sizeof(SettingList), (s32) "nusumi_config", D_0053479C);
    first = (NusumiConfig *) (list + 1);
    list->names = (count >= 0x10) ? table_new() : 0;
    list->count = count;
    select_entries(file, NAME("class"), NAME("nusumi"));
    if (preset == 0) {
        first->name = NAME("default");
        first->item = 0;
        first->grab_chip = 0;
        first->drop_chip = 0;
        first->radius = 0;
        first->scale = 0;
        first->shadow_rad = 0;
        first->coll_rad = 0;
        first->touch_rad = 0;
        first->alert_range = 0;
        first->tng_spring = 0;
        first->run_anim = 0;
        first->run_vel = 0;
        first->run_yaw = 0;
        first->run_fwd = 0;
        first->run_sust = 0;
        first->esc_anim = 0;
        first->esc_vel = 0;
        first->esc_yaw = 0;
        first->esc_fwd = 0;
        first->esc_len = 0;
    } else {
        settings_next();
        nusumi_settings_read(first, 0);
    }
    if (list->names != 0) {
        table_add(list->names, first->name, (s32) first);
    }
    for (item = first + 1; settings_next() == 0; item++) {
        nusumi_settings_read(item, first);
        if (list->names != 0) {
            table_add(list->names, item->name, (s32) item);
        }
    }
    settings_deselect();
    settings_close(file);
    return (s32) list;
}
