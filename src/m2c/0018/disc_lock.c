#include "common.h"
#include "m2c_macros.h"

M2C_UNK WaitSema();
extern s32 D_00536320;

void disc_lock(void) {
    WaitSema(D_00536320);
}
