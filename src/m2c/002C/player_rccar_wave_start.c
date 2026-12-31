#include "common.h"
#include "m2c_macros.h"

s32 effect_make(s128, s128);
s32 effect_follow(s32, s32, s32, s32, s128);
extern M2C_UNK D_0051FA80[];
extern M2C_UNK D_0051FA90[];
extern s32 D_005366E0;
extern M2C_UNK D_005DFCF0[];
extern M2C_UNK D_005DFD00[];
extern M2C_UNK D_005DFD40[];

void player_rccar_wave_start(s32 arg0) {
    s8 *var_s2;
    s8 *var_s3;
    s8 *var_s4;
    s32 var_s0;
    s32 var_s1;
    var_s0 = arg0;
    if (D_005366E0 == 0) {
        D_005366E0 = effect_follow(effect_make(M2C_FIELD((void *)D_0051FA80, s128 *, 0), 0), var_s0 + 0xB90, 0, 0, 0);
    }
    var_s4 = (void *)D_0051FA90;
    var_s3 = (void *)D_005DFD40;
    for (var_s1 = 0; var_s1 < 4; var_s1++) {
        if (((s32 *) (s32) (void *)D_005DFCF0)[var_s1] == 0) {
            ((s32 *) (s32) (void *)D_005DFCF0)[var_s1] = effect_follow(effect_make(M2C_FIELD((void *)D_0051FA90, s128 *, 0), 0), (s32) ((s32) (D_005DFD00) + var_s1 * 0x10), (s32) (void *)D_005DFD40, 0, 0);
        }
    }
}
