#include "common.h"
#include "m2c_macros.h"

s32 player_get(s32);
extern M2C_UNK D_004D12E0[];

s32 gadget_motion_group(s32 arg0) {
    s32 temp_a1;
    s32 var_a0;

    temp_a1 = player_get(0);
    var_a0 = *(s32 *)((void *)D_004D12E0 + (arg0 * 0x60));
    if (arg0 == 2) {
        var_a0 = (M2C_FIELD(temp_a1, s8 *, 0x37A) != 0) ? 1 : var_a0;
    }
    return var_a0;
}
