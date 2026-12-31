#include "common.h"
#include "m2c_macros.h"

extern s32 D_003E0664[];
extern M2C_UNK D_004D12D4[];

s32 gadget_is_open_at(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_003E0664[0] >= 2) {
        return var_v0;
    }
    var_v0 = arg1 >= *(s32 *)((void *)D_004D12D4 + (arg0 * 0x60));
    return var_v0;
}
