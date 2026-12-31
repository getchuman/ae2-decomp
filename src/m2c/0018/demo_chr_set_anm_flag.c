#include "common.h"
#include "m2c_macros.h"

s32 demo_chr_get(s32);

void demo_chr_set_anm_flag(s32 arg0, s32 arg1) {
    M2C_FIELD(demo_chr_get(arg0), s32 *, 0xC) = arg1;
}
