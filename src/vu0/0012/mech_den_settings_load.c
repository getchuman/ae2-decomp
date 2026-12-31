#include "common.h"
#include "settings/mech_den.h"

void mech_den_settings_read(MechDenConfig *, MechDenConfig *);
s32 heap_alloc(s32, s32, s32);
s32 table_new(void);
void table_add(s32, s128, s32);
extern s32 D_0053479C;

s32 mech_den_settings_load(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    SettingList *list;
    MechDenConfig *first;
    MechDenConfig *item;

    file = settings_open(arg0);
    select_entries(file, NAME("class"), NAME("mech_den"));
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
    list = (SettingList *) heap_alloc((count * sizeof(MechDenConfig)) + sizeof(SettingList), (s32) "mech_den_config", D_0053479C);
    first = (MechDenConfig *) (list + 1);
    list->names = (count >= 0x10) ? table_new() : 0;
    list->count = count;
    select_entries(file, NAME("class"), NAME("mech_den"));
    if (preset == 0) {
        first->name = NAME("default");
        first->radius = 0;
        first->scale = 0;
        first->shadow_rad = 0;
        first->shadow_rad2 = 0;
        first->und_width = 0;
        first->und_cycle = 0;
        first->roll_width = 0;
        first->roll_cycle = 0;
        first->life = 0;
        first->item = 0;
        first->col_arm = 0;
        first->col_chain = 0;
        first->dmg_arm = 0;
        first->dmg_chain = 0;
        first->alert_range = 0;
        first->alert_sust = 0;
        first->accel_len = 0;
        first->arm_len = 0;
        first->move_vel = 0;
        first->yaw_cycle = 0;
        first->arm_short = 0;
        first->arm_long = 0;
    } else {
        settings_next();
        mech_den_settings_read(first, 0);
    }
    if (list->names != 0) {
        table_add(list->names, first->name, (s32) first);
    }
    for (item = first + 1; settings_next() == 0; item++) {
        mech_den_settings_read(item, first);
        if (list->names != 0) {
            table_add(list->names, item->name, (s32) item);
        }
    }
    settings_deselect();
    settings_close(file);
    return (s32) list;
}
