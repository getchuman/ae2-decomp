#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D4220[];

s32 player_first(void) {
    return (s32) (void *)D_004D4220;
}
