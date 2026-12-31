#include "common.h"

void saru_cannon_settings_free(s32);
void saru_ufo_settings_free(s32);
void saru_usi_settings_free(s32);
void saru_robo_settings_free(s32);
void saru_gai_settings_free(s32);
extern s32 D_00534434;
extern s32 D_00534438;
extern s32 D_0053443C;
extern s32 D_00534440;
extern s32 D_00534444;

void saru_settings_drop(void) {
    saru_cannon_settings_free(D_00534434);
    saru_ufo_settings_free(D_00534438);
    saru_robo_settings_free(D_0053443C);
    saru_usi_settings_free(D_00534440);
    saru_gai_settings_free(D_00534444);
}
