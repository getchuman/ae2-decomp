#include "int_min_in_place.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"

void *func_00223810(s32);

void func_00264DE0(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;
    s32 last;

    if (M2C_FIELD(func_00223810(0), s32 *, 0) == 1) {
        var_v0 = M2C_FIELD(arg0, s32 *, 0x40) - 1;
        goto block_4;
    }
    if (M2C_FIELD(func_00223810(0), s32 *, 4) == 1) {
        var_v0 = M2C_FIELD(arg0, s32 *, 0x40) + 1;
block_4:
        M2C_FIELD(arg0, s32 *, 0x40) = var_v0;
    }
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x44);
    last = temp_v0 - 1;
    if (temp_v0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = int_min_in_place(int_max(M2C_FIELD(arg0, s32 *, 0x40), 0), last);
}
