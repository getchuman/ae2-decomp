#include "common.h"

s32 minion_settings_load(s32);
extern s32 D_00536594;

void minion_settings_defaults(void) {
    D_00536594 = minion_settings_load(0);
}
