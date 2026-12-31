#include "common.h"
#include "m2c_macros.h"

void bs_common_draw(s32);

void func_00173E00(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x734) != 0) {
        bs_common_draw(arg0);
    }
}
