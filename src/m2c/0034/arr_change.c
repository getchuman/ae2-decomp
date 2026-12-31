#include "common.h"
#include "m2c_macros.h"

void arr_init(s32, s128, s32);
void arr_set_shape(s32, s128, ...);
extern M2C_UNK D_005E12A0[];

void arr_change(s32 arg0, s128 arg1) {
    if (arg0 >= 0) {
        arr_init((s32) ((void *)D_005E12A0 + (arg0 * 0x90)), arg1, -1);
        arr_set_shape(arg0, arg1);
    }
}
