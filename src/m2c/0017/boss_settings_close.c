#include "common.h"

void settings_close(s32);
void settings_deselect(void);

void boss_settings_close(s32 arg0) {
    settings_deselect();
    settings_close(arg0);
}
