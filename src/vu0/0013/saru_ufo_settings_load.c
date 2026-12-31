#include "common.h"
#include "settings/saru_ufo.h"

void saru_ufo_settings_read(SaruUfoConfig *, SaruUfoConfig *);
s32 heap_alloc(s32, s32, s32);
s32 table_new(void);
void table_add(s32, s128, s32);
extern s32 D_0053479C;

s32 saru_ufo_settings_load(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    SettingList *list;
    SaruUfoConfig *first;
    SaruUfoConfig *item;

    file = settings_open(arg0);
    select_entries(file, NAME("class"), NAME("saru_ufo"));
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
    list = (SettingList *) heap_alloc((count * sizeof(SaruUfoConfig)) + sizeof(SettingList), (s32) "saru_ufo", D_0053479C);
    first = (SaruUfoConfig *) (list + 1);
    list->names = (count >= 0x10) ? table_new() : 0;
    list->count = count;
    select_entries(file, NAME("class"), NAME("saru_ufo"));
    if (preset == 0) {
        first->name = NAME("default");
        first->fly_speed = 1.0f;
        first->tractor_speed = 0.8f;
        first->tractor_time = 0xF0;
        first->laser_charge = 0xB4;
        first->laser_move = 1.0f;
        first->missile_start = 4.0f;
        first->missile_end = 180.0f;
        first->missile_rate = 80.0f;
        first->tractor_start = 0;
        first->tractor_end = 80.0f;
        first->tractor_rate = 80.0f;
        first->tractor_wait = 120.0f;
        first->laser_start = 40.0f;
        first->laser_end = 180.0f;
        first->laser_rate = 80.0f;
        first->muteki_time = 0x78;
    } else {
        settings_next();
        saru_ufo_settings_read(first, 0);
    }
    if (list->names != 0) {
        table_add(list->names, first->name, (s32) first);
    }
    for (item = first + 1; settings_next() == 0; item++) {
        saru_ufo_settings_read(item, first);
        if (list->names != 0) {
            table_add(list->names, item->name, (s32) item);
        }
    }
    settings_deselect();
    settings_close(file);
    return (s32) list;
}
