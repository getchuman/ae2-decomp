#include "common.h"
#include "m2c_macros.h"

M2C_UNK WaitSema();
extern s32 D_00534818;

void spad_lock(void) {
    if (D_00534818 >= 0) {
        WaitSema(D_00534818);
    }
}
