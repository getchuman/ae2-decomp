#include "common.h"

s32 saru_cannon_settings_load(s32);
s32 saru_ufo_settings_load(s32);
s32 saru_usi_settings_load(s32);
s32 saru_robo_settings_load(s32);
s32 saru_gai_settings_load(s32);
extern s32 D_00534434;
extern s32 D_00534438;
extern s32 D_0053443C;
extern s32 D_00534440;
extern s32 D_00534444;

void saru_settings_defaults(void) {
    D_00534434 = saru_cannon_settings_load(0);
    D_00534438 = saru_ufo_settings_load(0);
    D_0053443C = saru_robo_settings_load(0);
    D_00534440 = saru_usi_settings_load(0);
    D_00534444 = saru_gai_settings_load(0);
}
