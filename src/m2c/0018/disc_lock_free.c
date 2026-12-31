#include "common.h"
#include "m2c_macros.h"

M2C_UNK DeleteSema();
extern s32 D_00536320;

void disc_lock_free(void) {
    if (D_00536320 >= 0) {
        DeleteSema(D_00536320);
        D_00536320 = -1;
    }
}
