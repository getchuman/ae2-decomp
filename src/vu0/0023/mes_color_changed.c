#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

void mes_color_changed(s32 arg0, s128 arg1) {
    s32 temp_a1;

    M2C_FIELD(arg0, s32 *, 0x5480) = low_word(arg1);
    temp_a1 = low_word(prot3w(arg1));
    M2C_FIELD(arg0, s32 *, 0x547C) = temp_a1;
}
