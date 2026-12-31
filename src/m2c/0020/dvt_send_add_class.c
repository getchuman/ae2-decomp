#include "common.h"
#include "m2c_macros.h"

s32 window_exists(s32);
s32 win_post(s32, s128, s128);
extern M2C_UNK D_003EDB20[];
extern s128 D_005132E0[];

void dvt_send_add_class(s128 arg0) {
    if (window_exists((s32) (void *)D_003EDB20) != 0) {
        win_post((s32) (void *)D_003EDB20, D_005132E0[0], arg0);
    }
}
