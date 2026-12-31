#include "common.h"
#include "m2c_macros.h"

M2C_UNK SignalSema();
extern s32 D_00534E70;

void sound_unlock(void) {
    SignalSema(D_00534E70);
}
