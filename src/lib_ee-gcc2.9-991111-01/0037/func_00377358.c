#include "common.h"
#include "m2c_macros.h"

M2C_UNK DeleteSema();                         /* extern */
extern s32 D_004E2BC4[];

s32 func_00377358(void) {
    if (D_004E2BC4[0] >= 0) {
        DeleteSema(D_004E2BC4[0]);
        D_004E2BC4[0] = -1;
    }
    return 1;
}
