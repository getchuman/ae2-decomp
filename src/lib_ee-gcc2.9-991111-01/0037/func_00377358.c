#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0039CB30();                         /* extern */
extern s32 D_004E2BC4[];

s32 func_00377358(void) {
    if (D_004E2BC4[0] >= 0) {
        func_0039CB30(D_004E2BC4[0]);
        D_004E2BC4[0] = -1;
    }
    return 1;
}
