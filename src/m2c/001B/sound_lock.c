#include "common.h"
#include "m2c_macros.h"

M2C_UNK WaitSema();
extern s32 D_00534E70;

void sound_lock(void) {
    WaitSema(D_00534E70);
}
