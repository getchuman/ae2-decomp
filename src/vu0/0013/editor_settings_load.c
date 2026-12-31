#include "common.h"
#include "settings/editor.h"

void editor_settings_read(EditorConfig *, EditorConfig *);
s32 heap_alloc(s32, s32, s32);
s32 table_new(void);
void table_add(s32, s128, s32);
extern s32 D_0053479C;

s32 editor_settings_load(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    SettingList *list;
    EditorConfig *first;
    EditorConfig *item;

    file = settings_open(arg0);
    select_entries(file, NAME("class"), NAME("config"));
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
    list = (SettingList *) heap_alloc((count * sizeof(EditorConfig)) + sizeof(SettingList), (s32) "editor_cfg", D_0053479C);
    first = (EditorConfig *) (list + 1);
    list->names = (count >= 0x10) ? table_new() : 0;
    list->count = count;
    select_entries(file, NAME("class"), NAME("config"));
    if (preset == 0) {
        first->name = NAME("default");
        first->cur_mov = 0.75f;
        first->cur_rot = 1.0f;
        first->cur_scl = 75.0f;
        first->cam_mov = 75.0f;
        first->cam_rot = 1.0f;
        first->pad_mov = 4.0f;
        first->pad_rot = 0.04f;
        first->grid = 5.0f;
    } else {
        settings_next();
        editor_settings_read(first, 0);
    }
    if (list->names != 0) {
        table_add(list->names, first->name, (s32) first);
    }
    for (item = first + 1; settings_next() == 0; item++) {
        editor_settings_read(item, first);
        if (list->names != 0) {
            table_add(list->names, item->name, (s32) item);
        }
    }
    settings_deselect();
    settings_close(file);
    return (s32) list;
}
