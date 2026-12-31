#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E12EC[];

void arr_set_motion_time(s32 arg0, f32 fparg0) {
    if (arg0 >= 0) {
        *(f32 *)((void *)D_005E12EC + (arg0 * 0x90)) = fparg0;
    }
}
