#include "common.h"
#include "settings/saru_robo.h"

void saru_robo_settings_read(SaruRoboConfig *, SaruRoboConfig *);
s32 heap_alloc(s32, s32, s32);
s32 table_new(void);
void table_add(s32, s128, s32);
extern s32 D_0053479C;

s32 saru_robo_settings_load(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    SettingList *list;
    SaruRoboConfig *first;
    SaruRoboConfig *item;

    file = settings_open(arg0);
    select_entries(file, NAME("class"), NAME("saru_robo"));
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
    list = (SettingList *) heap_alloc((count * sizeof(SaruRoboConfig)) + sizeof(SettingList), (s32) "saru_robo", D_0053479C);
    first = (SaruRoboConfig *) (list + 1);
    list->names = (count >= 0x10) ? table_new() : 0;
    list->count = count;
    select_entries(file, NAME("class"), NAME("saru_robo"));
    if (preset == 0) {
        first->name = NAME("default");
        first->missile_start = 100.0f;
        first->missile_end = 180.0f;
        first->muteki_time = 0x78;
    } else {
        settings_next();
        saru_robo_settings_read(first, 0);
    }
    if (list->names != 0) {
        table_add(list->names, first->name, (s32) first);
    }
    for (item = first + 1; settings_next() == 0; item++) {
        saru_robo_settings_read(item, first);
        if (list->names != 0) {
            table_add(list->names, item->name, (s32) item);
        }
    }
    settings_deselect();
    settings_close(file);
    return (s32) list;
}
