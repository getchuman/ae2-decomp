#include "common.h"

void bullet_settings_free(s32);
void rocket_settings_free(s32);
void grenade_settings_free(s32);
void stone_settings_free(s32);
void btrap_settings_free(s32);
void paralyzer_settings_free(s32);
extern s32 D_00536598;
extern s32 D_0053659C;
extern s32 D_005365A0;
extern s32 D_005365A4;
extern s32 D_005365A8;
extern s32 D_005365AC;

void weapon_settings_drop(void) {
    bullet_settings_free(D_00536598);
    rocket_settings_free(D_0053659C);
    grenade_settings_free(D_005365A0);
    stone_settings_free(D_005365A4);
    btrap_settings_free(D_005365A8);
    paralyzer_settings_free(D_005365AC);
}
