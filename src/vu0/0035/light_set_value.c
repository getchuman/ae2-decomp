#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern M2C_UNK D_005FF440[];

void light_set_value(s32 arg0, u32 arg1, s128 arg2) {
    void *temp_a0;

    if (arg0 >= 0) {
        temp_a0 = (void *)D_005FF440 + (arg0 * 0x50);
        switch (arg1) {
        case 0:
            M2C_FIELD(temp_a0, s128 *, 0x20) = arg2;
            return;
        case 1:
            M2C_FIELD(temp_a0, s128 *, 0x30) = arg2;
            return;
        case 2:
            M2C_FIELD(temp_a0, s128 *, 0x40) = arg2;
            return;
        case 3:
            M2C_FIELD(temp_a0, f32 *, 8) = low_float(arg2);
            return;
        case 4:
            M2C_FIELD(temp_a0, f32 *, 0xC) = low_float(arg2);
            break;
        default:
default_0:

        }
    } else {
        goto default_0;
    }
}
