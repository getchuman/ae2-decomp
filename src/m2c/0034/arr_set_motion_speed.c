#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E12E8[];

void arr_set_motion_speed(s32 arg0, f32 fparg0) {
    if (arg0 >= 0) {
        *(f32 *)((void *)D_005E12E8 + (arg0 * 0x90)) = fparg0;
    }
}
