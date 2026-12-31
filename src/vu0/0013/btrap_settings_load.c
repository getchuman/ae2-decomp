#include "common.h"
#include "settings/btrap.h"

void btrap_settings_read(BtrapConfig *, BtrapConfig *);
s32 heap_alloc(s32, s32, s32);
s32 table_new(void);
void table_add(s32, s128, s32);
extern s32 D_0053479C;

s32 btrap_settings_load(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    SettingList *list;
    BtrapConfig *first;
    BtrapConfig *item;

    file = settings_open(arg0);
    select_entries(file, NAME("class"), NAME("btrap"));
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
    list = (SettingList *) heap_alloc((count * sizeof(BtrapConfig)) + sizeof(SettingList), (s32) "btrap_cfg", D_0053479C);
    first = (BtrapConfig *) (list + 1);
    list->names = (count >= 0x10) ? table_new() : 0;
    list->count = count;
    select_entries(file, NAME("class"), NAME("btrap"));
    if (preset == 0) {
        first->name = NAME("default");
        first->vel_h_min = 0;
        first->vel_h_max = 0;
        first->vel_h_yaw = 0;
        first->vel_v_min = 0;
        first->vel_v_max = 0;
        first->grav = 0;
        first->life = 0;
        first->dop_dmg = 0;
        first->col_rad = 0;
    } else {
        settings_next();
        btrap_settings_read(first, 0);
    }
    if (list->names != 0) {
        table_add(list->names, first->name, (s32) first);
    }
    for (item = first + 1; settings_next() == 0; item++) {
        btrap_settings_read(item, first);
        if (list->names != 0) {
            table_add(list->names, item->name, (s32) item);
        }
    }
    settings_deselect();
    settings_close(file);
    return (s32) list;
}
