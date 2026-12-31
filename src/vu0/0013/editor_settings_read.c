#include "common.h"
#include "settings/editor.h"

void editor_settings_read(EditorConfig *self, EditorConfig *base) {
    SETTING_NAME(name, "default");
    SETTING_FLOAT(cur_mov, 0.75f);
    SETTING_FLOAT(cur_rot, 1.0f);
    SETTING_FLOAT(cur_scl, 75.0f);
    SETTING_FLOAT(cam_mov, 75.0f);
    SETTING_FLOAT(cam_rot, 1.0f);
    SETTING_FLOAT(pad_mov, 4.0f);
    SETTING_FLOAT(pad_rot, 0.04f);
    SETTING_FLOAT(grid, 5.0f);
}
