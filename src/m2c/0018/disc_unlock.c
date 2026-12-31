#include "common.h"
#include "m2c_macros.h"

M2C_UNK SignalSema();
extern s32 D_00536320;

void disc_unlock(void) {
    SignalSema(D_00536320);
}
