#include "common.h"

void minion_settings_free(s32);
extern s32 D_00536594;

void minion_settings_drop(void) {
    minion_settings_free(D_00536594);
}
