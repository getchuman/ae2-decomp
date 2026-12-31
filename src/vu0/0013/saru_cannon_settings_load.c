#include "common.h"
#include "settings/saru_cannon.h"

void saru_cannon_settings_read(SaruCannonConfig *, SaruCannonConfig *);
s32 heap_alloc(s32, s32, s32);
s32 table_new(void);
void table_add(s32, s128, s32);
extern s32 D_0053479C;

s32 saru_cannon_settings_load(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    SettingList *list;
    SaruCannonConfig *first;
    SaruCannonConfig *item;

    file = settings_open(arg0);
    select_entries(file, NAME("class"), NAME("saru_cannon"));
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
    list = (SettingList *) heap_alloc((count * sizeof(SaruCannonConfig)) + sizeof(SettingList), (s32) "saru_cannon", D_0053479C);
    first = (SaruCannonConfig *) (list + 1);
    list->names = (count >= 0x10) ? table_new() : 0;
    list->count = count;
    select_entries(file, NAME("class"), NAME("saru_cannon"));
    if (preset == 0) {
        first->name = NAME("default");
        first->flame_start = 0;
        first->flame_end = 100.0f;
        first->missile_start = 100.0f;
        first->missile_end = 180.0f;
        first->missile_max = 3;
        first->missile_intv = 0xA;
        first->missile_wait = 0xC8;
        first->cannon_max = 3;
        first->cannon_intv = 0x78;
        first->cannon_start = 150.0f;
        first->cannon_end = 250.0f;
        first->cannon_yp_a = 120.0f;
        first->cannon_yp_b = 0.5f;
        first->cannon_yp_am = 0;
        first->cannon_yp_bm = 0;
        first->cannon_yp_c = 0;
        first->cannon_wait = 0x3C;
        first->rot_limit = 0.03f;
        first->wet_idle = 0xB4;
        first->muteki_time = 0x78;
    } else {
        settings_next();
        saru_cannon_settings_read(first, 0);
    }
    if (list->names != 0) {
        table_add(list->names, first->name, (s32) first);
    }
    for (item = first + 1; settings_next() == 0; item++) {
        saru_cannon_settings_read(item, first);
        if (list->names != 0) {
            table_add(list->names, item->name, (s32) item);
        }
    }
    settings_deselect();
    settings_close(file);
    return (s32) list;
}
