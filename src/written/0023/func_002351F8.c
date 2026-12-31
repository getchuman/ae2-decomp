#include "common.h"
#include "m2c_macros.h"

void *func_00223810(s32);

extern s32 D_0046D810[];
extern s32 D_005354C8;

s32 func_002351F8(void) {
    s32 found = 0;

    D_005354C8 = -1;
    if (D_0046D810[0] == 1) {
        if (M2C_FIELD(func_00223810(0), s32 *, 0x60) == 1) {
            D_005354C8 = 0;
        }
        if (D_005354C8 != -1) {
            found = 1;
        }
    } else if (D_0046D810[0] == 2) {
        if (M2C_FIELD(func_00223810(0), s32 *, 0x60) == 1) {
            D_005354C8 = 0;
        }
        if (M2C_FIELD(func_00223810(1), s32 *, 0x60) == 1) {
            D_005354C8 = 1;
        }
        if (D_005354C8 != -1) {
            found = 1;
        }
    }
    return found;
}
