#include "common.h"

void minion_settings_free(s32);
s32 minion_settings_load(s32);
extern s32 D_00536594;

void minion_settings_for_map(s32 arg0) {
    minion_settings_free(D_00536594);
    D_00536594 = minion_settings_load(arg0);
}
