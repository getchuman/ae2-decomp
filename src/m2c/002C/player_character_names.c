#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D4160[];

s32 player_character_names(void) {
    return (s32) (void *)D_004D4160;
}
