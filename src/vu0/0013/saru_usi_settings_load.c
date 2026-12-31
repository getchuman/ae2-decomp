#include "common.h"
#include "settings/saru_usi.h"

void saru_usi_settings_read(SaruUsiConfig *, SaruUsiConfig *);
s32 heap_alloc(s32, s32, s32);
s32 table_new(void);
void table_add(s32, s128, s32);
extern s32 D_0053479C;

s32 saru_usi_settings_load(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    SettingList *list;
    SaruUsiConfig *first;
    SaruUsiConfig *item;

    file = settings_open(arg0);
    select_entries(file, NAME("class"), NAME("saru_usi"));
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
    list = (SettingList *) heap_alloc((count * sizeof(SaruUsiConfig)) + sizeof(SettingList), (s32) "saru_usi", D_0053479C);
    first = (SaruUsiConfig *) (list + 1);
    list->names = (count >= 0x10) ? table_new() : 0;
    list->count = count;
    select_entries(file, NAME("class"), NAME("saru_usi"));
    if (preset == 0) {
        first->name = NAME("default");
        first->run_speed = 1.5f;
        first->run_accel = 0.1f;
        first->run_rot = 0.05f;
        first->dash_speed = 2.4f;
        first->dash_accel = 0.4f;
        first->dash_rot = 0.015f;
        first->dash_stpfrct = 0.01f;
        first->down_frct = 0.08f;
        first->dmg_frct = first->run_stpfrct = 0.02f;
        first->dmg_bound = -1.0f;
        first->dash_ip = 0.95f;
        first->fs_dash_dist = 60.0f;
        first->run_time = 0x12C;
        first->keri_rot_cnt = 6;
        first->muteki_time = 0x78;
        first->cam_r = 160.0f;
        first->cam_h0 = 20.0f;
        first->cam_h1 = first->std_run_dist = 100.0f;
    } else {
        settings_next();
        saru_usi_settings_read(first, 0);
    }
    if (list->names != 0) {
        table_add(list->names, first->name, (s32) first);
    }
    for (item = first + 1; settings_next() == 0; item++) {
        saru_usi_settings_read(item, first);
        if (list->names != 0) {
            table_add(list->names, item->name, (s32) item);
        }
    }
    settings_deselect();
    settings_close(file);
    return (s32) list;
}
