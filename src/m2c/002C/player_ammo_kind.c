#include "common.h"

extern s8 D_004D4FC8[];

s32 player_ammo_kind(void) {
    return (s32) D_004D4FC8[0];
}
