#include "common.h"
#include "m2c_macros.h"

void debug_printf(s32, ...);
extern M2C_UNK D_0051A078[];

void func_00245BD0(s32 arg0) {
    debug_printf((s32) (void *)D_0051A078, M2C_FIELD(arg0, s32 *, 0x150));
}
