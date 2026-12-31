#include "common.h"
#include "m2c_macros.h"

M2C_UNK SignalSema();
extern s32 D_00534818;

void spad_unlock(void) {
    if (D_00534818 >= 0) {
        SignalSema(D_00534818);
    }
}
