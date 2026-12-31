#include "common.h"
#include "settings/saru_gai.h"

void saru_gai_settings_read(SaruGaiConfig *, SaruGaiConfig *);
s32 heap_alloc(s32, s32, s32);
s32 table_new(void);
void table_add(s32, s128, s32);
extern s32 D_0053479C;

s32 saru_gai_settings_load(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    SettingList *list;
    SaruGaiConfig *first;
    SaruGaiConfig *item;

    file = settings_open(arg0);
    select_entries(file, NAME("class"), NAME("saru_gai"));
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
    list = (SettingList *) heap_alloc((count * sizeof(SaruGaiConfig)) + sizeof(SettingList), (s32) "saru_gai", D_0053479C);
    first = (SaruGaiConfig *) (list + 1);
    list->names = (count >= 0x10) ? table_new() : 0;
    list->count = count;
    select_entries(file, NAME("class"), NAME("saru_gai"));
    if (preset == 0) {
        first->name = NAME("default");
        first->scale = 1.0f;
        first->rotmot_spd = 1.0f;
        first->ratk_dist = 150.0f;
        first->ratk_ratio = 0.5f;
        first->atk_dist = 80.0f;
        first->atk_ratio = 0.5f;
        first->nage_dist = 180.0f;
        first->nage_ratio = 0.5f;
        first->wlk_speed = 0.3f;
        first->run_speed = 0.3f;
        first->rot_move_dist = 80.0f;
        first->rot_move_spd = 0.3f;
        first->head_rot_ratio = 0.02f;
        first->head_rot_spd = 2.5f;
        first->muteki_time = 0x78;
    } else {
        settings_next();
        saru_gai_settings_read(first, 0);
    }
    if (list->names != 0) {
        table_add(list->names, first->name, (s32) first);
    }
    for (item = first + 1; settings_next() == 0; item++) {
        saru_gai_settings_read(item, first);
        if (list->names != 0) {
            table_add(list->names, item->name, (s32) item);
        }
    }
    settings_deselect();
    settings_close(file);
    return (s32) list;
}
