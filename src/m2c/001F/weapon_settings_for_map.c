#include "common.h"

void bullet_settings_free(s32);
s32 bullet_settings_load(s32);
void rocket_settings_free(s32);
s32 rocket_settings_load(s32);
void grenade_settings_free(s32);
s32 grenade_settings_load(s32);
void stone_settings_free(s32);
s32 stone_settings_load(s32);
void btrap_settings_free(s32);
s32 btrap_settings_load(s32);
void paralyzer_settings_free(s32);
s32 paralyzer_settings_load(s32);
extern s32 D_00536598;
extern s32 D_0053659C;
extern s32 D_005365A0;
extern s32 D_005365A4;
extern s32 D_005365A8;
extern s32 D_005365AC;

void weapon_settings_for_map(s32 arg0) {
    bullet_settings_free(D_00536598);
    rocket_settings_free(D_0053659C);
    grenade_settings_free(D_005365A0);
    stone_settings_free(D_005365A4);
    btrap_settings_free(D_005365A8);
    paralyzer_settings_free(D_005365AC);
    D_00536598 = bullet_settings_load(arg0);
    D_0053659C = rocket_settings_load(arg0);
    D_005365A0 = grenade_settings_load(arg0);
    D_005365A4 = stone_settings_load(arg0);
    D_005365A8 = btrap_settings_load(arg0);
    D_005365AC = paralyzer_settings_load(arg0);
}
