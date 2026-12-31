#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

s32 minion_attack_impulse(s32);
s32 minion_attack_bullet(s32);
s32 minion_attack_bullet3way(s32);
s32 minion_attack_rocket(s32);
s32 minion_attack_stone(s32);
extern M2C_UNK D_00511CE0[];
extern M2C_UNK D_00511CF0[];
extern M2C_UNK D_00511D00[];
extern M2C_UNK D_00511D10[];
extern M2C_UNK D_00511D20[];

s32 minion_attack_method(s128 arg0) {
    if (vec_equal(arg0, M2C_FIELD((void *)D_00511CE0, s128 *, 0)) != 0) {
        return (s32) minion_attack_impulse;
    }
    if (vec_equal(arg0, M2C_FIELD((void *)D_00511CF0, s128 *, 0)) != 0) {
        return (s32) minion_attack_bullet;
    }
    if (vec_equal(arg0, M2C_FIELD((void *)D_00511D00, s128 *, 0)) != 0) {
        return (s32) minion_attack_bullet3way;
    }
    if (vec_equal(arg0, M2C_FIELD((void *)D_00511D10, s128 *, 0)) != 0) {
        return (s32) minion_attack_rocket;
    }
    if (vec_equal(arg0, M2C_FIELD((void *)D_00511D20, s128 *, 0)) != 0) {
        return (s32) minion_attack_stone;
    }
    return 0;
}
