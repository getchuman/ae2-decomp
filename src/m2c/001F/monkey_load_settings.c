#include "common.h"

void monkey_config_settings_free(s32);
s32 monkey_config_settings_load(s32);
void monkey_settings_free(s32);
s32 monkey_settings_load(s32);
extern s32 D_005365B0;
extern s32 D_005365B4;

void monkey_load_settings(s32 arg0, s32 arg1) {
    monkey_config_settings_free(D_005365B0);
    monkey_settings_free(D_005365B4);
    D_005365B0 = monkey_config_settings_load(arg0);
    D_005365B4 = monkey_settings_load(arg1);
}
