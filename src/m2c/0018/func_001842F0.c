#include "common.h"

s32 saru_cannon_settings_find(s32, s128);
s32 saru_ufo_settings_find(s32, s128);
s32 saru_usi_settings_find(s32, s128);
s32 saru_robo_settings_find(s32, s128);
s32 saru_gai_settings_find(s32, s128);
extern s32 D_00534434;
extern s32 D_00534438;
extern s32 D_0053443C;
extern s32 D_00534440;
extern s32 D_00534444;

s32 func_001842F0(s128 arg0) {
    s32 var_v0;

    var_v0 = saru_cannon_settings_find(D_00534434, arg0);
    if (var_v0 == 0) {
        var_v0 = saru_ufo_settings_find(D_00534438, arg0);
        if (var_v0 == 0) {
            var_v0 = saru_robo_settings_find(D_0053443C, arg0);
            if (var_v0 == 0) {
                var_v0 = saru_usi_settings_find(D_00534440, arg0);
                if (var_v0 == 0) {
                    var_v0 = saru_gai_settings_find(D_00534444, arg0);
                }
            }
        }
    }
    return var_v0;
}
